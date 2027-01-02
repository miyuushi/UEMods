#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDelayGaugeWork.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UProgressBar;
    class UShinsenWidgetBase;
    class UWidget;

    // Super Size: 0x260
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetBase : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x260
        int32 RepeatKeyEnable{}; // 0x280
        float RepeatKeyRate{}; // 0x284
        float RepeatKeyFirstDelay{}; // 0x288
        bool RepeatArrowEnable{}; // 0x28C
        uint8 padding_2[0x3]{}; // 0x28D
        float RepeatArrowRate{}; // 0x290
        float RepeatArrowFirstDelay{}; // 0x294
        uint8 padding_3[0x40]{}; // 0x298
        UShinsenWidgetBase* RootWidget{}; // 0x2D8
        FString ID{}; // 0x2E0
        float WindowPlaybackSpeed{}; // 0x2F0
        float CursorMoveInterpSpeed{}; // 0x2F4

        // Functions.
        void UpdateDelayGauge(FShinsenDelayGaugeWork& RefDelayGaugeWork, UProgressBar* InProgressBar, float InDeltaTime, float InRate, float InDelayTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:UpdateDelayGauge", 44)
            UE_COPY_PROPERTY_CUSTOM(InProgressBar, UProgressBar*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InRate, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(InDelayTime, float, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefDelayGaugeWork, FShinsenDelayGaugeWork, 0x0)
        }
        void Setup(FString& WidgetID, UShinsenWidgetBase* Root)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:Setup", 24)
            UE_COPY_PROPERTY_CUSTOM(WidgetID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Root, UShinsenWidgetBase*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetSeadEventMenuOpen(bool bOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:SetSeadEventMenuOpen", 1)
            UE_COPY_PROPERTY_CUSTOM(bOpen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInputEnable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:SetInputEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRepeatKey()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:OnRepeatKey", 0)
            UE_CALL_FUNCTION()
        }
        void OnRepeatArrow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:OnRepeatArrow", 0)
            UE_CALL_FUNCTION()
        }
        void OnEnd(FString& WidgetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:OnEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(WidgetID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonPressed(FString& WidgetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:OnButtonPressed", 16)
            UE_COPY_PROPERTY_CUSTOM(WidgetID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsInputEnable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:IsInputEnable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDebugSkipEnable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:IsDebugSkipEnable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InputActionMenuYReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuYReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuXReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuUpReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuSpecialLeftReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuSpecialLeftReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuSpecialLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuSpecialLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRTReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRightReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRBReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuRBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPauseReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuPauseReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLTReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLeftReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLBReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuLBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuDownReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecideReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuDecideReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuCancelReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionKeyconfigResetPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionKeyconfigResetPressed", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionKeyconfigDeletePressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:InputActionKeyconfigDeletePressed", 0)
            UE_CALL_FUNCTION()
        }
        UWidget* GetCurrentFocusWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:GetCurrentFocusWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        void EnableKeyRepeat(int32 EnableKey, float Rate, float FirstDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:EnableKeyRepeat", 12)
            UE_COPY_PROPERTY_CUSTOM(EnableKey, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FirstDelay, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:EnableInput", 0)
            UE_CALL_FUNCTION()
        }
        void EnableArrowRepeat(float Rate, float FirstDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:EnableArrowRepeat", 8)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FirstDelay, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void DisableKeyRepeat(int32 DisableKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:DisableKeyRepeat", 4)
            UE_COPY_PROPERTY_CUSTOM(DisableKey, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:DisableInput", 0)
            UE_CALL_FUNCTION()
        }
        void DisableArrowRepeat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:DisableArrowRepeat", 0)
            UE_CALL_FUNCTION()
        }
        void DebugLog(FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:DebugLog", 16)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearDelayGauge(FShinsenDelayGaugeWork& RefDelayGaugeWork, UProgressBar* InProgressBar, float InRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetBase:ClearDelayGauge", 36)
            UE_COPY_PROPERTY_CUSTOM(InProgressBar, UProgressBar*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InRate, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefDelayGaugeWork, FShinsenDelayGaugeWork, 0x0)
        }
    };


}
