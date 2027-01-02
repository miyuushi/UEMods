#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class AProceduralFoliageVolume;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AProceduralFoliageBlockingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        AProceduralFoliageVolume* ProceduralFoliageVolume{}; // 0x258

        // Functions.
    };


}
