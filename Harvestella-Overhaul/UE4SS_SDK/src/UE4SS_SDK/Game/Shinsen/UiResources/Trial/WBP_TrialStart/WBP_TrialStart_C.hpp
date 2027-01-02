#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetTrialStart.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x308
    // Size: 0x370 (unaligned: 0x369, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TrialStart_C : public WSDK::UShinsenWidgetTrialStart
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x308
        UWidgetAnimation* FadeOut{}; // 0x310
        UWidgetAnimation* FadeIn{}; // 0x318
        UBorder* Border_BG{}; // 0x320
        UCanvasPanel* CanvasPanel_Main{}; // 0x328
        UImage* Image_Art{}; // 0x330
        UImage* Image_Bg{}; // 0x338
        UImage* Image_Line_D{}; // 0x340
        UImage* Image_Line_U{}; // 0x348
        UTextBlock* TextBlock_1{}; // 0x350
        UTextBlock* TextBlock_2{}; // 0x358
        float FadeInTime{}; // 0x360
        float FadeOutTime{}; // 0x364
        bool IsFadeOut{}; // 0x368

        // Functions.
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventEndFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:EventEndFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:EventEndFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TrialStart(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialStart.WBP_TrialStart_C:ExecuteUbergraph_WBP_TrialStart", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
