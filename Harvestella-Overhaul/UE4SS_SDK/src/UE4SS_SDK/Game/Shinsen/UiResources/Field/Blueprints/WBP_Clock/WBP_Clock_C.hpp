#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/CalendarTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/EDayOfTheWeek.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UParticleSystemWidget;
    class URetainerBox;
    class UTextBlock;
    class UUMGSequencePlayer;
    class UWBP_FieldGaugeMessage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Clock_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* FlashTimeZone{}; // 0x300
        UWidgetAnimation* SwitchTimeZone{}; // 0x308
        UImage* Image_TimeZone{}; // 0x310
        UImage* Image_TimeZoneNext{}; // 0x318
        UParticleSystemWidget* Particle_TimeZone{}; // 0x320
        URetainerBox* RetainerBox_BlurShadow{}; // 0x328
        UTextBlock* TextDate{}; // 0x330
        UTextBlock* TextMidnight{}; // 0x338
        UTextBlock* TextTime{}; // 0x340
        UTextBlock* TextTimeZone{}; // 0x348
        UWBP_FieldGaugeMessage_C* WBP_FieldGaugeMessage{}; // 0x350
        int32 GlobalTime{}; // 0x358
        FCalendarTime CalendarTime{}; // 0x35C
        bool bFlash{}; // 0x374
        bool bSwitch{}; // 0x375
        uint8 padding_1[0x2]{}; // 0x376
        UUMGSequencePlayer* FlashSequence{}; // 0x378
        FCalendarTime DisplayCalendarTime{}; // 0x380

        // Functions.
        void CheckSwitchIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:CheckSwitchIcon", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCalendarText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:UpdateCalendarText", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:UpdateIcon", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCalendar()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:UpdateCalendar", 0)
            UE_CALL_FUNCTION()
        }
        void SetDateText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:SetDateText", 0)
            UE_CALL_FUNCTION()
        }
        void GetDayText(EDayOfTheWeek DayOfTheWeek, FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:GetDayText", 32)
            UE_COPY_PROPERTY_CUSTOM(DayOfTheWeek, EDayOfTheWeek, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x8)
        }
        void WidgetAnimationEvt_SwitchTimeZone_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:WidgetAnimationEvt_SwitchTimeZone_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void UpdateText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:UpdateText", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldClockMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:SetWidgetFieldClockMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldClockMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:HideWidgetFieldClockMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Clock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_Clock.WBP_Clock_C:ExecuteUbergraph_WBP_Clock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
