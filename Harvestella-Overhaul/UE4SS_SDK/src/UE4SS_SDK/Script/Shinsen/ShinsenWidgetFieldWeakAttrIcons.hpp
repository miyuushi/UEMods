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
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldWeakAttrIcons : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UImage* Image_Icon0{}; // 0x268
        UImage* Image_Icon1{}; // 0x270
        UImage* Image_Icon2{}; // 0x278
        UImage* Image_Icon3{}; // 0x280
        uint8 padding_1[0x10]{}; // 0x288

        // Functions.
        void updateIcons(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldWeakAttrIcons:updateIcons", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
