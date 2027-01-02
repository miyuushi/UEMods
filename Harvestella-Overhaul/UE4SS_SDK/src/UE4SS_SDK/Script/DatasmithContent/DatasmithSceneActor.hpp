#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UDatasmithScene;

    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ADatasmithSceneActor : public WSDK::AActor
    {
    public:
        // Properties.
        UDatasmithScene* Scene{}; // 0x220
        TMap<FName, TSoftObjectPtr<AActor>> RelatedActors{}; // 0x228

        // Functions.
    };


}
