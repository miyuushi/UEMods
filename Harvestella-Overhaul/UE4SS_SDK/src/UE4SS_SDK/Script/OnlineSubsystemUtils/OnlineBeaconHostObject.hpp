#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AOnlineBeaconClient;

    // Super Size: 0x220
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeaconHostObject : public WSDK::AActor
    {
    public:
        // Properties.
        FString BeaconTypeName{}; // 0x220
        TSubclassOf<AOnlineBeaconClient> ClientBeaconActorClass{}; // 0x230
        TArray<AOnlineBeaconClient*> ClientActors{}; // 0x238

        // Functions.
    };


}
