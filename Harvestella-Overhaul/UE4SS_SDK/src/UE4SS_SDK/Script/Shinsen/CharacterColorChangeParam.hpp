#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterColorChangeType.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterColorChangeParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FCharacterColorChangeParam& operator=(const FCharacterColorChangeParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x0
        ECharacterColorChangeType Type{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        float Time{}; // 0x14
        float RateStart{}; // 0x18
        float RateEnd{}; // 0x1C
        float RateMultiplier{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24
        UCurveFloat* RateCurve{}; // 0x28
        int32 LoopCount{}; // 0x30
        float FresnelExp{}; // 0x34

        // Functions.
    };


}
