#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleDamageParameters.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleDebrisParameters.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleDepthParameters.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleParametersFlag.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleSpecialHierarchyDepths.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDestructibleParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FDestructibleParameters& operator=(const FDestructibleParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDestructibleDamageParameters DamageParameters{}; // 0x0
        FDestructibleDebrisParameters DebrisParameters{}; // 0x1C
        FDestructibleAdvancedParameters AdvancedParameters{}; // 0x48
        FDestructibleSpecialHierarchyDepths SpecialHierarchyDepths{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x6C
        TArray<FDestructibleDepthParameters> DepthParameters{}; // 0x70
        FDestructibleParametersFlag Flags{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
