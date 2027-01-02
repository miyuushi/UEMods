#pragma once

#include "UE4SS_SDK/Script/Engine/AnimMontage.hpp"
#include "UE4SS_SDK/Script/Engine/AnimMontageInstance.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenGameInstance.hpp"
#include "dodge.hpp"
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp>
#include <cstdint>
#include <optional>

namespace combat {
  struct DamageEvent {
    WSDK::AShinsenCharacter *attacker = nullptr;
    WSDK::AShinsenCharacter *defender = nullptr;
    int damage = 0;
    // The native hit parameters and source are only borrowed for this callback
    const void *parameters = nullptr;
    const void *source = nullptr;
  };

  class AttackRecoverySystem {
  public:
    void update_whiff_recovery();
    void play_normal_recovery_step();
    void check_montages(TickTime now);
  };

  class BackstepSystem {
  public:
    void begin_neutral_backstep(WSDK::AShinsenCharacter *pawn,
                                WSDK::FAnimMontageInstance *instance);
    void arm_backstep_pose(WSDK::AShinsenCharacter *pawn,
                           WSDK::UAnimMontage *montage);
  };

  class CounterSystem {
  public:
    void reset();
    void expire_counter(TickTime now);
    void on_perfect_dodge(const PerfectDodgeEvent &event, TickTime now);
    [[nodiscard]] bool take_counter_start(WSDK::AShinsenCharacter *pawn,
                                          TickTime now);
    [[nodiscard]] bool can_start_counter(WSDK::AShinsenCharacter *character,
                                         TickTime now) const;
    int apply_counter_damage(const DamageEvent &event);

  private:
    struct CounterStart {
      WSDK::AShinsenCharacter *player = nullptr;
      WSDK::UWorld *world = nullptr;
      WSDK::ECharacterJobType job{};
      TickTime expires{};
    };

    CounterStart counter_start_{};
  };

  class SkillCancelSystem {
  public:
    [[nodiscard]] bool can_chain_skill(WSDK::AShinsenCharacter *pawn,
                                       std::uintptr_t caller);
    [[nodiscard]] bool can_step_from_skill(WSDK::AShinsenCharacter *pawn);
    void play_buffered_skill(TickTime now);
  };

  class JobBufferSystem {
  public:
    void hand_off_job_swap(TickTime now);
    void hand_off_job_followup(TickTime now);
  };

  class HitTracker {
  public:
    void observe_damage(const DamageEvent &event);
    void observe_normal_shot(WSDK::AShinsenCharacter *pawn,
                             const WSDK::UAnimNotify *notify);
  };

  class TargetingSystem {
  public:
    WSDK::AShinsenCharacter *locked_enemy() const;
    bool can_turn(WSDK::AShinsenCharacter *character) const;
    bool turn_toward(WSDK::AShinsenCharacter *character, float bearing,
                     float step) const;
    bool advance_toward(WSDK::AShinsenCharacter *character,
                        WSDK::AShinsenCharacter *target, float reach,
                        float pulse) const;
  };

  class FighterTurnSystem {
  public:
    [[nodiscard]] bool begin_fighter_turn(const TargetingSystem &targeting,
                                          WSDK::AShinsenCharacter *character,
                                          const WSDK::UAnimNotifyState *notify,
                                          TickTime now);
    void begin_counter_attack(const TargetingSystem &targeting,
                              WSDK::AShinsenCharacter *character,
                              WSDK::UAnimMontage *asset, TickTime now);
    void update_fighter_turn(const TargetingSystem &targeting, TickTime now);
    void reset();

  private:
    struct FighterTurnAttempt {
      WSDK::AShinsenCharacter *character = nullptr;
      WSDK::AShinsenCharacter *target = nullptr;
      WSDK::UWorld *world = nullptr;
      WSDK::UAnimMontage *asset = nullptr;
      const WSDK::FAnimMontageInstance *instance = nullptr;
      unsigned instance_id = 0;
      float position = 0.f;
      float stop = 0.f;
      float remaining = 0.f;
      bool turned = false;
      bool opener = false;
      unsigned advance_pulses = 0;
      float last_advance = 0.f;
      WSDK::ECharacterJobType job{};
      unsigned reach = 300;
      std::optional<TickTime> counter_until{};
    };

    bool arm_turn(const TargetingSystem &targeting, FighterTurnAttempt turn,
                  TickTime now, bool counter_only = false);
    FighterTurnAttempt fighter_turn_attempt_{};
  };

  class EnemyPressureSystem {
  public:
    [[nodiscard]] bool
    should_delay_enemy_attack(WSDK::AShinsenCharacter *enemy);
    int enemy_warning_edge();
  };

  class CombatSystem {
  public:
    void initialize();
    void tick(TickTime now);
    void shutdown();
    void reset_step_state(); // Also call on disable and world teardown
    void begin_step_window(StepPlayback step, StepOptions options,
                           StepDebit debit, TickTime now);
    // Only for verified incoming damage contacts, `true` suppresses stock contact
    [[nodiscard]] bool protected_step_contact(StepPlayback live,
                                              WSDK::AShinsenCharacter *attacker,
                                              AddStamina add_stamina,
                                              TickTime now);

    // Return true only when the assist takes over the stock turn notify
    [[nodiscard]] bool begin_fighter_turn(WSDK::AShinsenCharacter *pawn,
                                          const WSDK::UAnimNotifyState *notify,
                                          TickTime now);
    void begin_counter_attack(WSDK::AShinsenCharacter *pawn,
                              WSDK::UAnimMontage *montage, float played,
                              TickTime now);
    [[nodiscard]] int on_damage(const DamageEvent &event);

    void snapshot_step_combo(WSDK::AShinsenCharacter *player);
    float resume_step_combo(WSDK::AShinsenCharacter *player,
                            WSDK::UAnimMontage *montage, TickTime now);

  private:
    bool initialized_ = false;
    AttackRecoverySystem attack_recovery_;
    DodgeSystem dodge_;
    [[maybe_unused]] BackstepSystem backstep_;
    CounterSystem counter_;
    SkillCancelSystem skills_;
    JobBufferSystem jobs_;
    HitTracker hits_;
    TargetingSystem targeting_;
    FighterTurnSystem fighter_turn_;
    [[maybe_unused]] EnemyPressureSystem enemies_;
  };
} // namespace combat
