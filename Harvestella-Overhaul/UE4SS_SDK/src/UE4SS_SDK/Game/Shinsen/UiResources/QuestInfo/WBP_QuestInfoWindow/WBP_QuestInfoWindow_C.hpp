#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoWindow_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Open{}; // 0x300
        FMulticastScriptDelegate EventDispatcher_Open{}; // 0x308

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoWindow.WBP_QuestInfoWindow_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoWindow.WBP_QuestInfoWindow_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoWindow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoWindow.WBP_QuestInfoWindow_C:ExecuteUbergraph_WBP_QuestInfoWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Open__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoWindow.WBP_QuestInfoWindow_C:EventDispatcher_Open__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
