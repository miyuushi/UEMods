#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSkillNotAvaliableReason.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldSkillAlert : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UImage* Image_Base{}; // 0x268
        UImage* Image_Icon{}; // 0x270
        UTextBlock* TextBlock_AlertTextWithIcon{}; // 0x278
        UTextBlock* TextBlock_AlertTextNormal{}; // 0x280
        float DispTime{}; // 0x288
        uint8 padding_1[0x4]{}; // 0x28C

        // Functions.
        void ShowAlert(ECharacterSkillNotAvaliableReason InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldSkillAlert:ShowAlert", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, ECharacterSkillNotAvaliableReason, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
