#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x258
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API APrecomputedVisibilityOverrideVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<AActor*> OverrideVisibleActors{}; // 0x258
        TArray<AActor*> OverrideInvisibleActors{}; // 0x268
        TArray<FName> OverrideInvisibleLevels{}; // 0x278

        // Functions.
    };


}
