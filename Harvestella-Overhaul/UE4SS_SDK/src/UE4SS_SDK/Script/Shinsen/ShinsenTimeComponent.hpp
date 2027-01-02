#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/CalendarTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenTimeComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        FMulticastScriptDelegate OnYearChanged{}; // 0xB8
        FMulticastScriptDelegate OnSeasonChanged{}; // 0xC8
        FMulticastScriptDelegate OnDayChanged{}; // 0xD8
        FMulticastScriptDelegate OnHourChanged{}; // 0xE8
        FMulticastScriptDelegate OnMinuteChanged{}; // 0xF8
        uint8 padding_2[0x40]{}; // 0x108

        // Functions.
        void YearChangedSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:YearChangedSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTime(bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:UpdateTime", 1)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Update(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:Update", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SeasonChangedSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:SeasonChangedSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MinuteChangedSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:MinuteChangedSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void InitTimeFromGameWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:InitTimeFromGameWork", 0)
            UE_CALL_FUNCTION()
        }
        void Init(int32 inYear, ESeason inSeason, int32 inDate, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:Init", 16)
            UE_COPY_PROPERTY_CUSTOM(inYear, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inSeason, ESeason, 0x4)
            UE_COPY_PROPERTY_CUSTOM(inDate, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void HourChangedSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:HourChangedSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        FCalendarTime GetPrevCalenderOnTimeChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:GetPrevCalenderOnTimeChanged", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCalendarTime, 0x0)
        }
        static void GetGlobalTimeFromCalendarTime(FCalendarTime Calendar, int32& GlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:GetGlobalTimeFromCalendarTime", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTimeComponent")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Calendar.Year, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESeason, Calendar.Season, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Calendar.Day, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Calendar.Hour, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Calendar.Min, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Calendar.bAdditionalTime, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayOfTheWeek, Calendar.DayOfTheWeek, 0x0, 0x15)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GlobalTime, int32, 0x18)
        }
        static void GetCalendarTimeFromGlobalTime(int32 GlobalTime, FCalendarTime& CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:GetCalendarTimeFromGlobalTime", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTimeComponent")
            UE_COPY_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CalendarTime, FCalendarTime, 0x4)
        }
        void DayChangedSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeComponent:DayChangedSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
