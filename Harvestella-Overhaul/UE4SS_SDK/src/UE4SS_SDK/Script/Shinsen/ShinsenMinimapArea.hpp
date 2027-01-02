#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TriggerBox.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x228
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMinimapArea : public WSDK::ATriggerBox
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x228
        FString MinimapID{}; // 0x230
        int32 OverridePriority{}; // 0x240
        bool bRestoreWhenLaeveArea{}; // 0x244
        bool bUseInstanceData{}; // 0x245
        uint8 padding_2[0x2]{}; // 0x246
        UTexture2D* Texture{}; // 0x248
        int32 CenterX{}; // 0x250
        int32 CenterY{}; // 0x254
        int32 Scale{}; // 0x258
        uint8 padding_3[0x4]{}; // 0x25C

        // Functions.
    };


}
