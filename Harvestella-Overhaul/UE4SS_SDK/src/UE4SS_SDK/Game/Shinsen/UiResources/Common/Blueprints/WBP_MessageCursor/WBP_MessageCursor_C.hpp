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
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MessageCursor_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UWidgetAnimation* MessageCursorAnim{}; // 0x260
        UImage* MessageCursor{}; // 0x268

        // Functions.
    };


}
