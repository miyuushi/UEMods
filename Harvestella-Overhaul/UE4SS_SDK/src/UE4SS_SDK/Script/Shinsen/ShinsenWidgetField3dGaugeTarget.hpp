#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x260
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetField3dGaugeTarget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_Target{}; // 0x260
        UImage* Image_LockOn{}; // 0x268
        uint8 padding_1[0x8]{}; // 0x270

        // Functions.
    };


}
