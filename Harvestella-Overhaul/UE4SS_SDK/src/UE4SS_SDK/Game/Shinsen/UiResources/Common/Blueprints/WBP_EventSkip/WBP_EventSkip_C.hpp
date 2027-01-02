#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UScrollBox;
    class UWBP_EventSkipButton_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_EventSkip_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_Out{}; // 0x300
        UWidgetAnimation* Anim_In{}; // 0x308
        UScrollBox* ScrollBox_85{}; // 0x310
        UWBP_EventSkipButton_C* WBP_EventSkipButton_Return{}; // 0x318
        UWBP_EventSkipButton_C* WBP_EventSkipButton_Skip{}; // 0x320
        int32 FocusIndex{}; // 0x328
        uint8 padding_1[0x4]{}; // 0x32C
        TArray<UWBP_EventSkipButton_C*> ButtonArray{}; // 0x330

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_EventSkip_1(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:SequenceEvent__ENTRYPOINTWBP_EventSkip_1", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_EventSkip_0(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:SequenceEvent__ENTRYPOINTWBP_EventSkip_0", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFocusItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:SetFocusItem", 0)
            UE_CALL_FUNCTION()
        }
        void SeqEvent_EndAnim_In(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:SeqEvent_EndAnim_In", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SeqEvent_EndAnim_Out(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:SeqEvent_EndAnim_Out", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_EventSkip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_EventSkip.WBP_EventSkip_C:ExecuteUbergraph_WBP_EventSkip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
