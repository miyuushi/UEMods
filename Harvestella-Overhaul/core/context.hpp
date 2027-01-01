#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameModeBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPlayerController.hpp>

namespace game {
  WSDK::UWorld *get_world();

  WSDK::AShinsenCharacter *get_player();

  WSDK::AShinsenGameModeBase *get_game_mode();

  WSDK::UShinsenGameInstance *get_game_instance();

  WSDK::AShinsenPlayerController *get_controller();
} // namespace game
