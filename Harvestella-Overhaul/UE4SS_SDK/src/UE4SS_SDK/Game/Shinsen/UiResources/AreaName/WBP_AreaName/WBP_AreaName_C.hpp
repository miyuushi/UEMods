#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UWBP_AreaName_Large_C;
    class UWBP_AreaName_Small_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x31E, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaName_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* FullAnimation{}; // 0x300
        UWBP_AreaName_Large_C* WBP_AreaNameLarge{}; // 0x308
        UWBP_AreaName_Small_C* WBP_AreaNameSmall{}; // 0x310
        float AnimationPauseTime{}; // 0x318
        bool IsAnimationPaused{}; // 0x31C
        bool IsAnimationFinished{}; // 0x31D

        // Functions.
        void WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayWidgetAreaName(FString& InStr1, FString& InStr2, bool InIsSmall)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:DisplayWidgetAreaName", 33)
            UE_COPY_PROPERTY_CUSTOM(InStr1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStr2, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InIsSmall, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void ClearWidgetAreaName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:ClearWidgetAreaName", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_AreaName(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName.WBP_AreaName_C:ExecuteUbergraph_WBP_AreaName", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
