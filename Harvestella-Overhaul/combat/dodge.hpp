#pragma once

#include "UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp"
#include <chrono>
#include <optional>

namespace WSDK {
  class AShinsenCharacter;
  class UAnimMontage;
  class UWorld;
  struct FAnimMontageInstance;
} // namespace WSDK

namespace combat {
  class CounterSystem;

  using TickTime = std::chrono::steady_clock::time_point;

  struct StepPlayback {
    WSDK::AShinsenCharacter *player{};
    WSDK::UAnimMontage *montage{};
    WSDK::FAnimMontageInstance *instance{};
    unsigned instance_id{};
  };

  struct StepDebit {
    WSDK::AShinsenCharacter *player{};
    int before{}, after{}, requested_cost{}; // positive magnitude
  };

  struct StepOptions {
    bool protect = false;
    bool wide = false;
  };

  struct PerfectDodgeEvent {
    WSDK::AShinsenCharacter *player{};
    WSDK::AShinsenCharacter *attacker{};
    TickTime contact_time{};
    int stamina_refunded{};
    float montage_position{};
    unsigned counter_start_ms = 650;
  };

  struct ContactResult {
    bool blocked = false;
    std::optional<PerfectDodgeEvent> event{};
  };

  // Pass nullptr when refunds are disabled
  using AddStamina = void (*)(WSDK::AShinsenCharacter *, int);

  class DodgeSystem {
  public:
    void reset_step_window();
    void reset();
    bool begin_step_window(StepPlayback step, StepOptions options,
                           StepDebit debit, TickTime now);
    [[nodiscard]] ContactResult
    protected_step_contact(StepPlayback live, WSDK::AShinsenCharacter *attacker,
                           AddStamina add_stamina, TickTime now);
    void tick(TickTime now);
    [[nodiscard]] bool
    has_intact_dodge_hp(const WSDK::AShinsenCharacter *player,
                        TickTime now) const;
    void hand_off_step_input(TickTime now, const CounterSystem &counter);

    void expire_step_combo(TickTime now);
    void snapshot_step_combo(WSDK::AShinsenCharacter *player);
    [[nodiscard]]
    float resume_step_combo(WSDK::AShinsenCharacter *player,
                            WSDK::UAnimMontage *montage, TickTime now);

  private:
    struct StepWindow {
      StepPlayback step{};
      WSDK::UWorld *world{};
      TickTime start{}, expires{};
      bool protect{}, confirmed{};
      int stamina_paid{};
      unsigned protection_ms = 150;
      unsigned counter_start_ms = 650;
      int starting_hp{};
      WSDK::ECharacterJobType starting_job{};
    };

    struct DodgeHpCheck {
      WSDK::AShinsenCharacter *player{};
      int hp{};
      TickTime contact_time{};
    };

    struct BufferedStepInput {
      TickTime expires{};

      WSDK::ECharacterJobType job{};
      WSDK::ECharacterInputBuffer input{};

      int hp = 0;
    };

    struct StepComboMemory {
      WSDK::AShinsenCharacter *player = nullptr;
      WSDK::UAnimMontage *asset = nullptr;

      const WSDK::FAnimMontageInstance *attack = nullptr;
      const WSDK::FAnimMontageInstance *step = nullptr;

      unsigned attack_instance_id = 0;
      unsigned step_instance_id = 0;

      TickTime expires{};

      float start = 0.f;
      int hp = 0;

      WSDK::ECharacterJobType job{};
    };

    enum class StepChainPhase { Idle, First, Second, Recovery };

    struct StepChain {
      StepChainPhase phase = StepChainPhase::Idle;
      TickTime resume{};
    };

    enum class StepBlendState { Interrupted, Waiting, Ready };

    StepWindow step_window_{};
    DodgeHpCheck hp_check_{};
    BufferedStepInput buffered_step_input_;
    StepComboMemory step_combo_{};
    StepChain chain_{};
    bool starting_second_step_ = false;

    static bool same_step(const StepWindow &window,
                          const WSDK::FAnimMontageInstance *instance);
    static int refund_step_spend(const StepWindow &window, AddStamina add);
    static bool audited_step_release(WSDK::UAnimMontage *montage);
    void check_perfect_dodge_hp(TickTime now);
    WSDK::FAnimMontageInstance *
    active_step_instance(const StepWindow &window) const;
    std::optional<float> active_step_position(const StepWindow &window) const;
    void update_step_chain(WSDK::AShinsenCharacter *player, TickTime now);
    [[nodiscard]] static StepBlendState
    step_blend_state(const StepWindow &window);
    bool hand_off_precision_counter(WSDK::AShinsenCharacter *player,
                                    const StepWindow &window, TickTime now,
                                    const CounterSystem &counter);
    void hand_off_chain_step(WSDK::AShinsenCharacter *player,
                             const StepWindow &window, TickTime now);
  };
} // namespace combat
