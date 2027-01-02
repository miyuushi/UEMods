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
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SelectItemHovered_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* DecoAnim{}; // 0x260
        UImage* DecoL{}; // 0x268
        UImage* DecoR{}; // 0x270
        UImage* WindowBase{}; // 0x278
        UImage* WindowCursor{}; // 0x280

        // Functions.
    };


}
