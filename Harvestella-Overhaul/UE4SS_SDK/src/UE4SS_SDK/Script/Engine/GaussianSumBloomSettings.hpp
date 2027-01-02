#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x84 (unaligned: 0x84, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGaussianSumBloomSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x84;
        }

        FGaussianSumBloomSettings& operator=(const FGaussianSumBloomSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Intensity{}; // 0x0
        float Threshold{}; // 0x4
        float SizeScale{}; // 0x8
        float Filter1Size{}; // 0xC
        float Filter2Size{}; // 0x10
        float Filter3Size{}; // 0x14
        float Filter4Size{}; // 0x18
        float Filter5Size{}; // 0x1C
        float Filter6Size{}; // 0x20
        FLinearColor Filter1Tint{}; // 0x24
        FLinearColor Filter2Tint{}; // 0x34
        FLinearColor Filter3Tint{}; // 0x44
        FLinearColor Filter4Tint{}; // 0x54
        FLinearColor Filter5Tint{}; // 0x64
        FLinearColor Filter6Tint{}; // 0x74

        // Functions.
    };


}
