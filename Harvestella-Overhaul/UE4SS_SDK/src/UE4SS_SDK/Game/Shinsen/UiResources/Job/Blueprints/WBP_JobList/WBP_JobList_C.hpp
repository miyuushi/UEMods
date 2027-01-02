#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWBP_JobCircle_C;
    class UWBP_JobListInfo_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x370 (unaligned: 0x369, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* OpenInfo{}; // 0x300
        UWidgetAnimation* CloseInfo{}; // 0x308
        UWidgetAnimation* Open{}; // 0x310
        UWidgetAnimation* Close{}; // 0x318
        UCanvasPanel* CanvasPanel_List{}; // 0x320
        UImage* Image_BGLine{}; // 0x328
        UWBP_JobCircle_C* WBP_JobCircle{}; // 0x330
        UWBP_JobListInfo_C* WBP_JobInfo{}; // 0x338
        int32 SelectIndex{}; // 0x340
        uint8 padding_1[0x4]{}; // 0x344
        FMulticastScriptDelegate EndList{}; // 0x348
        TArray<FString> JobArray{}; // 0x358
        bool bCanClose{}; // 0x368

        // Functions.
        void PlayOpen(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:PlayOpen", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable, bool bCanClose)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:SetEnable", 2)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCanClose, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetFooterDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:Set Footer Default", 0)
            UE_CALL_FUNCTION()
        }
        void SetIndex(int32 SelectIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:Set Index", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_CloseInfo_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:WidgetAnimationEvt_CloseInfo_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_OpenInfo_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:WidgetAnimationEvt_OpenInfo_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:ExecuteUbergraph_WBP_JobList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndList__DelegateSignature(int32 SelectIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobList.WBP_JobList_C:EndList__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
