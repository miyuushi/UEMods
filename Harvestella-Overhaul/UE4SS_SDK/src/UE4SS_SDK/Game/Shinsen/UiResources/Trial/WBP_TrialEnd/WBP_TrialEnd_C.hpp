#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TrialEnd_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Art{}; // 0x300
        UImage* Image_Bg{}; // 0x308
        UImage* Image_Button{}; // 0x310
        UImage* Image_Button_2{}; // 0x318
        UImage* Image_Cursor_1{}; // 0x320
        UImage* Image_Cursor_2{}; // 0x328
        UImage* Image_Line_D{}; // 0x330
        UImage* Image_Line_U{}; // 0x338
        UTextBlock* TextBlock_1{}; // 0x340
        UTextBlock* TextBlock_2{}; // 0x348
        UTextBlock* TextBlock_3{}; // 0x350
        UTextBlock* TextBlock_Button_1{}; // 0x358
        UTextBlock* TextBlock_Button_2{}; // 0x360
        float FadeInTime{}; // 0x368
        float FadeOutTime{}; // 0x36C
        bool IsFadeOut{}; // 0x370
        uint8 padding_1[0x3]{}; // 0x371
        int32 SelectIndex{}; // 0x374

        // Functions.
        void FuncSetCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:FuncSetCursor", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:CustomEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TrialEnd(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Trial/WBP_TrialEnd.WBP_TrialEnd_C:ExecuteUbergraph_WBP_TrialEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
