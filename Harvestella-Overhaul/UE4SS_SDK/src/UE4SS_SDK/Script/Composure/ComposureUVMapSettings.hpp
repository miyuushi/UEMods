#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Matrix.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FComposureUVMapSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FComposureUVMapSettings& operator=(const FComposureUVMapSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMatrix PreUVDisplacementMatrix{}; // 0x0
        FMatrix PostUVDisplacementMatrix{}; // 0x40
        FVector2D DisplacementDecodeParameters{}; // 0x80
        UTexture* DisplacementTexture{}; // 0x88
        uint8 bUseDisplacementBlueAndAlphaChannels : 1{}; // 0x90 (0x1)
        uint8 padding_1[0xF]{}; // 0x91

        // Functions.
    };


}
