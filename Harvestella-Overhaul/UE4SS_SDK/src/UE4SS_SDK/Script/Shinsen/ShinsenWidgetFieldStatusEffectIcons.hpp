#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UCanvasPanel;
    class UImage;

    // Super Size: 0x260
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldStatusEffectIcons : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UImage* Image_Icon0{}; // 0x268
        UImage* Image_Icon1{}; // 0x270
        UImage* Image_Icon2{}; // 0x278
        UImage* Image_Icon3{}; // 0x280
        UImage* Image_Icon4{}; // 0x288
        UImage* Image_Icon5{}; // 0x290
        UImage* Image_Icon6{}; // 0x298
        UImage* Image_Icon7{}; // 0x2A0
        UImage* Image_Icon8{}; // 0x2A8
        uint8 padding_1[0x10]{}; // 0x2B0

        // Functions.
        void updateIcons(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldStatusEffectIcons:updateIcons", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
