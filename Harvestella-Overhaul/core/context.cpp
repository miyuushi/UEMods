#include "context.hpp"
#include "native/memory.hpp"
#include "native/offsets.hpp"

#include <UE4SS_SDK/Script/Engine/LocalPlayer.hpp>
#include <Unreal/UObjectGlobals.hpp>

namespace {
  namespace offsets = native::offsets;

  template <typename Derived, typename Base>
  Derived *cast_shinsen(Base *object, const RC::Unreal::TCHAR *class_path) {
    if (!object) {
      return nullptr;
    }

    auto *type = RC::Unreal::UObjectGlobals::FindObject<RC::Unreal::UClass>(
        nullptr, class_path);
    return type && object->IsA(type) ? static_cast<Derived *>(object) : nullptr;
  }
} // namespace

namespace game {
  WSDK::UWorld *get_world() {
    auto *viewport =
        RC::Unreal::UObjectGlobals::FindFirstOf(STR("GameViewportClient"));
    return viewport ? reinterpret_cast<WSDK::UWorld *>(viewport->GetWorld())
                    : nullptr;
  }

  WSDK::AShinsenCharacter *get_player() {
    auto *controller = get_controller();
    auto *pawn =
        controller
            ? native::field<WSDK::APawn *>(controller, offsets::controller_pawn)
            : nullptr;
    if (!pawn || native::field<WSDK::AController *>(
                     pawn, offsets::pawn_controller) != controller) {
      return nullptr;
    }

    return cast_shinsen<WSDK::AShinsenCharacter>(
        pawn, STR("/Script/Shinsen.ShinsenCharacter"));
  }

  WSDK::AShinsenGameModeBase *get_game_mode() {
    auto *world = get_world();
    auto *mode = world ? native::field<WSDK::AGameModeBase *>(
                             world, offsets::world_authority_game_mode)
                       : nullptr;
    return cast_shinsen<WSDK::AShinsenGameModeBase>(
        mode, STR("/Script/Shinsen.ShinsenGameModeBase"));
  }

  WSDK::UShinsenGameInstance *get_game_instance() {
    auto *world = get_world();
    auto *instance = world ? native::field<WSDK::UGameInstance *>(
                                 world, offsets::world_owning_game_instance)
                           : nullptr;
    return cast_shinsen<WSDK::UShinsenGameInstance>(
        instance, STR("/Script/Shinsen.ShinsenGameInstance"));
  }

  WSDK::AShinsenPlayerController *get_controller() {
    auto *instance = get_game_instance();
    if (!instance) {
      return nullptr;
    }

    const auto &players = native::field<WSDK::TArray<WSDK::ULocalPlayer *>>(
        instance, offsets::game_instance_local_players);
    if (!players.IsValidIndex(0) || !players[0]) {
      return nullptr;
    }

    auto *controller = native::field<WSDK::APlayerController *>(
        players[0], offsets::local_player_controller);
    return cast_shinsen<WSDK::AShinsenPlayerController>(
        controller, STR("/Script/Shinsen.ShinsenPlayerController"));
  }
} // namespace game
