#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_EventSkipButton_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* AnimationCursor{}; // 0x300
        UWidgetAnimation* AnimationDecide{}; // 0x308
        UButton* Button_84{}; // 0x310
        UImage* Image_Decide{}; // 0x318
        UImage* Image_Off{}; // 0x320
        UImage* Image_On{}; // 0x328
        UTextBlock* TextBlock_62{}; // 0x330

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_EventSkipButton_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:SequenceEvent__ENTRYPOINTWBP_EventSkipButton_0", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:SequenceEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetFocusItem(bool bFocus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:SetFocusItem", 1)
            UE_COPY_PROPERTY_CUSTOM(bFocus, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:SetDecide", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_EventSkipButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkipButton.WBP_EventSkipButton_C:ExecuteUbergraph_WBP_EventSkipButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
