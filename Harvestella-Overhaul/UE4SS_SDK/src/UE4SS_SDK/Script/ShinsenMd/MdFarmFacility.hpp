#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdFarmFacility
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FMdFarmFacility& operator=(const FMdFarmFacility& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Size{}; // 0x10
        int32 Type{}; // 0x14
        float Scale{}; // 0x18
        float EffectHeight{}; // 0x1C
        float EffectR{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString MeshPath{}; // 0x28
        FString ProcessingAnim{}; // 0x38
        FString Material1{}; // 0x48
        FString Material2{}; // 0x58
        FString Material3{}; // 0x68
        FString ActiveEffect{}; // 0x78
        FString ActiveSe{}; // 0x88

        // Functions.
    };


}
