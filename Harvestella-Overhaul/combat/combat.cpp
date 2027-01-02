#include "combat.hpp"
#include "UnrealInitializer.hpp"

namespace combat {
  void CombatSystem::initialize() {
    if (initialized_) {
      return;
    }

    // TODO: Set up Step tracking before its dependents and damage observation
    // before counter feedback
    initialized_ = true;
  }

  void CombatSystem::tick(TickTime now) {
    if (!initialized_ || !RC::Unreal::IsInGameThread()) {
      return;
    }

    dodge_.tick(now);
    counter_.expire_counter(now);
    attack_recovery_.update_whiff_recovery();
    dodge_.expire_step_combo(now);
    jobs_.hand_off_job_swap(now);
    jobs_.hand_off_job_followup(now);
    dodge_.hand_off_step_input(now, counter_);
    skills_.play_buffered_skill(now);
    attack_recovery_.play_normal_recovery_step();
    fighter_turn_.update_fighter_turn(targeting_, now);
    attack_recovery_.check_montages(now);
  }

  void CombatSystem::shutdown() {
    initialized_ = false;
    reset_step_state();
    fighter_turn_.reset();
  }

  void CombatSystem::reset_step_state() {
    dodge_.reset();
    counter_.reset();
  }

  void CombatSystem::begin_step_window(StepPlayback step, StepOptions options,
                                       StepDebit debit, TickTime now) {
    if (!initialized_ || !RC::Unreal::IsInGameThread())
      return;
    if (dodge_.begin_step_window(step, options, debit, now)) {
      counter_.reset();
      backstep_.begin_neutral_backstep(step.player, step.instance);
    }
  }

  bool CombatSystem::protected_step_contact(StepPlayback live,
                                            WSDK::AShinsenCharacter *attacker,
                                            AddStamina add_stamina,
                                            TickTime now) {
    if (!initialized_ || !RC::Unreal::IsInGameThread())
      return false;
    const auto result =
        dodge_.protected_step_contact(live, attacker, add_stamina, now);
    if (result.event) {
      counter_.on_perfect_dodge(*result.event, now);
      // TODO: Trigger hit-stop and only queue weak references for late VFX
    }
    return result.blocked;
  }

  void CombatSystem::snapshot_step_combo(WSDK::AShinsenCharacter *player) {
    if (!initialized_ || !RC::Unreal::IsInGameThread())
      return;

    dodge_.snapshot_step_combo(player);
  }

  float CombatSystem::resume_step_combo(WSDK::AShinsenCharacter *player,
                                        WSDK::UAnimMontage *montage,
                                        TickTime now) {
    if (!initialized_ || !RC::Unreal::IsInGameThread())
      return 0.f;

    return dodge_.resume_step_combo(player, montage, now);
  }

  bool CombatSystem::begin_fighter_turn(WSDK::AShinsenCharacter *pawn,
                                        const WSDK::UAnimNotifyState *notify,
                                        TickTime now) {
    return initialized_ && RC::Unreal::IsInGameThread() &&
           fighter_turn_.begin_fighter_turn(targeting_, pawn, notify, now);
  }

  void CombatSystem::begin_counter_attack(WSDK::AShinsenCharacter *pawn,
                                          WSDK::UAnimMontage *montage,
                                          float played, TickTime now) {
    if (initialized_ && RC::Unreal::IsInGameThread() && played > 0.f &&
        counter_.take_counter_start(pawn, now)) {
      fighter_turn_.begin_counter_attack(targeting_, pawn, montage, now);
    }
  }

  int CombatSystem::on_damage(const DamageEvent &event) {
    if (!initialized_ || !RC::Unreal::IsInGameThread()) {
      return event.damage;
    }

    hits_.observe_damage(event);
    return counter_.apply_counter_damage(event);
  }
} // namespace combat
