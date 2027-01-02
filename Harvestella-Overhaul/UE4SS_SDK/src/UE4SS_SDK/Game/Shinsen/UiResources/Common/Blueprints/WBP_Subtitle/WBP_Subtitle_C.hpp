#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_MultiLineRubyTextCC_C;

    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Subtitle_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_110{}; // 0x260
        UWBP_MultiLineRubyTextCC_C* WBP_MultiLineRubyTextCC{}; // 0x268

        // Functions.
    };


}
