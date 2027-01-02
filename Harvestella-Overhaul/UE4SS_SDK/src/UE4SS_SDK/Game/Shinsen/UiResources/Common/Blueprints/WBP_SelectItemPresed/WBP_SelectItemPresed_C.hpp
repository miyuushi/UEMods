#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SelectItemPresed_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* PressAnim{}; // 0x260
        UWidgetAnimation* DecoAnim{}; // 0x268
        UImage* DecoL{}; // 0x270
        UImage* DecoR{}; // 0x278
        UImage* WindowBase{}; // 0x280
        UImage* WindowCursorAdd{}; // 0x288
        UImage* WindowCursorNormal{}; // 0x290

        // Functions.
    };


}
