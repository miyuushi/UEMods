#include "dodge.hpp"
#include "UE4SS_SDK/Script/Engine/AnimMontage.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenAnimNotify_DisableRootMotionMovementDodge.hpp"
#include "combat/combat.hpp"
#include "core/context.hpp"
#include "game/animation.hpp"
#include "game/character.hpp"
#include <UE4SS_SDK/Script/Engine/AnimMontageInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp>
#include <algorithm>
#include <cmath>
#include <cstdint>

namespace combat {
  using namespace std::chrono_literals;

  void DodgeSystem::reset_step_window() {
    step_window_ = {};
    hp_check_ = {};
    buffered_step_input_ = {};
  }

  void DodgeSystem::reset() {
    reset_step_window();
    step_combo_ = {};
    chain_ = {};
    starting_second_step_ = false;
  }

  bool DodgeSystem::begin_step_window(StepPlayback step, StepOptions options,
                                      StepDebit debit, TickTime now) {
    if (!step.player || !game::character::is_local_player(step.player))
      return false;

    reset_step_window();
    auto *world = game::get_world();
    if (!world || !step.montage || !step.instance ||
        step.instance->Montage != step.montage || !step.instance->bPlaying)
      return false;

    auto &window = step_window_;
    window.step = step;
    window.world = world;
    window.start = now;
    window.protect = options.protect;
    window.protection_ms = options.protect && options.wide ? 200u : 150u;
    window.counter_start_ms = options.wide ? 800u : 650u;
    window.expires = now + std::chrono::milliseconds(window.protection_ms);
    window.starting_hp = game::character::hp(step.player);
    window.starting_job = game::character::current_job(step.player);

    chain_.phase =
        starting_second_step_ ? StepChainPhase::Second : StepChainPhase::First;

    const auto paid = std::int64_t{debit.before} - debit.after;

    if (debit.player == step.player && debit.after >= 0 &&
        debit.before <= step.player->Parameter.StatusMax.Stamina && paid > 0 &&
        paid <= debit.requested_cost)
      window.stamina_paid = static_cast<int>(paid);

    if (step_combo_.player == step.player) {
      step_combo_.step = step.instance;
      step_combo_.step_instance_id = step.instance_id;
      step_combo_.expires = now + 700ms;
    }

    return true;
  }

  int DodgeSystem::refund_step_spend(const StepWindow &window, AddStamina add) {
    if (!add || window.stamina_paid <= 0)
      return 0;

    auto *player = window.step.player;
    const int before = player->Parameter.StatusNow.Stamina;
    const int maximum = player->Parameter.StatusMax.Stamina;
    if (before < 0 || before >= maximum)
      return 0;

    const int amount = (std::min)(window.stamina_paid, maximum - before);
    add(player, amount);
    const int after = player->Parameter.StatusNow.Stamina;
    return after > before ? (std::min)(amount, after - before) : 0;
  }

  ContactResult
  DodgeSystem::protected_step_contact(StepPlayback live,
                                      WSDK::AShinsenCharacter *attacker,
                                      AddStamina add_stamina, TickTime now) {
    auto &window = step_window_;
    const auto &step = window.step;
    if (!window.protect || now < window.start || now >= window.expires ||
        !attacker || attacker == live.player || live.player != step.player ||
        game::get_world() != window.world ||
        !game::character::is_local_player(live.player) || !live.instance ||
        live.instance != step.instance ||
        live.instance_id != step.instance_id || live.montage != step.montage ||
        live.instance->Montage != step.montage || !live.instance->bPlaying)
      return {};

    const float position = live.instance->Position;
    if (!(position >= 0.f && position < window.protection_ms / 1000.f))
      return {};

    if (window.confirmed)
      return {true, std::nullopt};

    // Claim before calling into the game, which may re-enter this hook
    window.confirmed = true;
    hp_check_ = {live.player, live.player->Parameter.StatusNow.Hp, now};
    PerfectDodgeEvent event{live.player, attacker, now,
                            0,           position, window.counter_start_ms};
    event.stamina_refunded = refund_step_spend(window, add_stamina);
    return {true, event};
  }

  bool DodgeSystem::has_intact_dodge_hp(const WSDK::AShinsenCharacter *player,
                                        TickTime now) const {
    return player && hp_check_.player == player &&
           now >= hp_check_.contact_time &&
           now - hp_check_.contact_time < 350ms &&
           game::get_world() == step_window_.world &&
           game::character::is_local_player(hp_check_.player) &&
           player->Parameter.StatusNow.Hp >= hp_check_.hp;
  }

  void DodgeSystem::check_perfect_dodge_hp(TickTime now) {
    if (!has_intact_dodge_hp(hp_check_.player, now))
      hp_check_ = {};
  }

  void DodgeSystem::tick(TickTime now) {
    if (step_window_.step.player &&
        (game::get_world() != step_window_.world ||
         !game::character::is_local_player(step_window_.step.player))) {
      reset();
      return;
    }
    update_step_chain(step_window_.step.player, now);
    check_perfect_dodge_hp(now);
  }

  bool DodgeSystem::audited_step_release(WSDK::UAnimMontage *montage) {
    auto *release_class = game::animation::classes().disable_dodge_motion;
    if (!montage || !release_class)
      return false;

    const auto &notifies = montage->Notifies;
    if (notifies.Num() != 6 || !notifies.GetData() ||
        montage->CompositeSections.Num() != 1 ||
        !(std::abs(montage->SequenceLength - .333333f) < .0002f))
      return false;

    // The fifth notify releases root motion on the short Step variants
    const auto &release = notifies[4];
    using DisableMotion =
        WSDK::UShinsenAnimNotify_DisableRootMotionMovementDodge;
    return game::animation::one_shot<DisableMotion>(release, montage,
                                                    release_class) &&
           std::abs(game::animation::trigger_time(release) - .300f) < .0002f;
  }

  void DodgeSystem::hand_off_step_input(TickTime now,
                                        const CounterSystem &counter) {
    using Input = WSDK::ECharacterInputBuffer;

    const auto window = step_window_;
    auto *player = window.step.player;

    if (!player || !game::character::is_local_player(player) ||
        game::get_world() != window.world) {
      buffered_step_input_ = {};
      return;
    }

    if (hand_off_precision_counter(player, window, now, counter))
      return;

    const auto request = buffered_step_input_;

    if (request.input == Input::None)
      return;

    const auto mode = game::character::battle_input_mode(player);
    const auto token = player->InputBuffer;

    const bool normal_attack = request.input == Input::Attack;
    const bool conflicting_input =
        token != Input::None &&
        !(token == Input::Dodge && request.input == Input::Dodge);
    const bool invalid_mode = mode != 1 && (normal_attack || mode != 2);

    if (now >= request.expires ||
        game::character::current_job(player) != request.job || invalid_mode ||
        conflicting_input) {
      buffered_step_input_ = {};
      return;
    }

    if (request.input == Input::Dodge) {
      hand_off_chain_step(player, window, now);
      return;
    }

    const auto position = active_step_position(window);

    if (!position) {
      buffered_step_input_ = {};
      return;
    }

    const float minimum = window.protection_ms / 1000.f;

    const bool extended_window = normal_attack && window.confirmed &&
                                 audited_step_release(window.step.montage);

    const float cutoff =
        extended_window ? window.step.montage->SequenceLength : minimum + .10f;

    if (!(*position >= 0.f && *position < cutoff)) {
      buffered_step_input_ = {};
      return;
    }

    // Wait for both protections before applying buffer
    if (now < window.expires || *position < minimum)
      return;

    if (game::character::try_buffer_input(player, request.input)) {
      buffered_step_input_ = {};
    }
  }

  bool DodgeSystem::same_step(const StepWindow &window,
                              const WSDK::FAnimMontageInstance *instance) {
    const auto &step = window.step;

    return instance && instance == step.instance &&
           instance->Montage == step.montage &&
           game::animation::montage_instance_id(instance) == step.instance_id;
  }

  WSDK::FAnimMontageInstance *
  DodgeSystem::active_step_instance(const StepWindow &window) const {
    const auto &step = window.step;

    if (!step.player || !step.montage || !step.instance)
      return nullptr;
    // Resolve the current AnimInstance and its active montage through the
    // native accessor
    auto *instance =
        game::animation::current_attack_instance(step.player, step.montage);

    if (!instance || instance != step.instance ||
        instance->Montage != step.montage || !instance->bPlaying ||
        game::animation::montage_instance_id(instance) != step.instance_id) {
      return nullptr;
    }

    return instance;
  }

  std::optional<float>
  DodgeSystem::active_step_position(const StepWindow &window) const {
    if (const auto *instance = active_step_instance(window))
      return instance->Position;

    return std::nullopt;
  }

  void DodgeSystem::update_step_chain(WSDK::AShinsenCharacter *player,
                                      TickTime now) {
    auto &window = step_window_;

    if (chain_.phase == StepChainPhase::Idle)
      return;

    if (!player || player != window.step.player ||
        game::character::current_job(player) != window.starting_job ||
        player->bBattleAttackCanceled ||
        game::character::hp(player) < window.starting_hp) {
      chain_ = {};
      return;
    }

    if (chain_.phase == StepChainPhase::Recovery) {
      if (now >= chain_.resume)
        chain_ = {};
      return;
    }

    const auto position = active_step_position(window);
    if (!position) {
      switch (step_blend_state(window)) {
      case StepBlendState::Interrupted:
        chain_ = {};
        if (buffered_step_input_.input == WSDK::ECharacterInputBuffer::Dodge)
          buffered_step_input_ = {};
        return;
      case StepBlendState::Waiting:
        return;
      case StepBlendState::Ready:
        break;
      }
    }

    if (chain_.phase != StepChainPhase::Second)
      return;

    if (now < window.expires || game::character::step_motion_active(player))
      return;

    if (position && !(*position >= window.protection_ms / 1000.f))
      return;

    chain_.phase = StepChainPhase::Recovery;
    chain_.resume = now + 120ms;
  }

  DodgeSystem::StepBlendState
  DodgeSystem::step_blend_state(const StepWindow &window) {
    auto *player = window.step.player;
    if (!player)
      return StepBlendState::Interrupted;

    const auto *latest = game::animation::most_recent_combat_montage(player);
    const auto *linked = game::animation::linked_montage(player);

    if ((latest && !same_step(window, latest)) ||
        (linked && !same_step(window, latest)))
      return StepBlendState::Interrupted;

    if (!latest && !linked && player->bBattleAttackPlaying)
      return StepBlendState::Waiting;

    return StepBlendState::Ready;
  }

  bool DodgeSystem::hand_off_precision_counter(WSDK::AShinsenCharacter *player,
                                               const StepWindow &window,
                                               TickTime now,
                                               const CounterSystem &counter) {
    using Input = WSDK::ECharacterInputBuffer;

    if (!player || player != window.step.player || !window.confirmed ||
        now < window.expires || !counter.can_start_counter(player, now) ||
        !has_intact_dodge_hp(player, now) ||
        !game::character::in_attack_recovery(player) ||
        !game::character::is_dodging(player) ||
        game::character::battle_input_mode(player) != 1)
      return false;

    const auto token = player->InputBuffer;
    const auto request = buffered_step_input_;

    if (token != Input::None) {
      if (token != Input::Attack)
        return false;
    } else if (request.input != Input::Attack ||
               request.job != game::character::current_job(player) ||
               now >= request.expires) {
      return false;
    }

    if (request.input != Input::None && request.input != Input::Attack)
      return false;

    const auto position = active_step_position(window);
    const float minimum = window.protection_ms / 1000.f;

    if (!position || !(*position >= minimum && *position < .300f) ||
        !audited_step_release(window.step.montage))
      return false;

    if (!game::character::can_start_attack(player))
      return false;

    if (!game::character::release_step_motion(player))
      return false;

    if (!game::character::start_attack(player))
      return false;

    buffered_step_input_ = {};
    return true;
  }

  void DodgeSystem::hand_off_chain_step(WSDK::AShinsenCharacter *player,
                                        const StepWindow &window,
                                        TickTime now) {

    using Input = WSDK::ECharacterInputBuffer;

    if (player->bBattleAttackCanceled ||
        game::character::hp(player) < buffered_step_input_.hp) {
      buffered_step_input_ = {};
      return;
    }

    if (chain_.phase == StepChainPhase::Second ||
        chain_.phase == StepChainPhase::Recovery)
      return;

    const auto position = active_step_position(window);
    if (!position) {
      switch (step_blend_state(window)) {
      case StepBlendState::Interrupted:
        buffered_step_input_ = {};
        return;
      case StepBlendState::Waiting:
        return;
      case StepBlendState::Ready:
        break;
      }
    } else {
      const float minimum = window.protection_ms / 1000.f;

      if (!(*position >= minimum &&
            *position <= window.step.montage->SequenceLength))
        return;
    }

    if (now < window.expires || game::character::step_motion_active(player))
      return;

    buffered_step_input_ = {};

    if (!game::character::can_dodge(player))
      return;

    starting_second_step_ = chain_.phase == StepChainPhase::First;
    const bool started = game::character::start_dodge(player);
    starting_second_step_ = false;

    if (player->InputBuffer == Input::Dodge)
      player->InputBuffer = Input::None;

    if (!started)
      return;
  }

} // namespace combat
