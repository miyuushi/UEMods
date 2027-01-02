#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Shinsen/CalendarTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Time : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SkipTime(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SkipTime", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkipNextDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SkipNextDay", 0)
            UE_CALL_FUNCTION()
        }
        void SetTimeElapsePause(bool bPause, FString& PauseId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SetTimeElapsePause", 24)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PauseId, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetTimeElapseMultiplier(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SetTimeElapseMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTimeElapseEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SetTimeElapseEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentGlobalTime(int32 GlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SetCurrentGlobalTime", 4)
            UE_COPY_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentCalendarTime(FCalendarTime CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:SetCurrentCalendarTime", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Year, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESeason, CalendarTime.Season, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Day, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Hour, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Min, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CalendarTime.bAdditionalTime, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayOfTheWeek, CalendarTime.DayOfTheWeek, 0x0, 0x15)
            UE_CALL_FUNCTION()
        }
        void IsTimeElapseEnabled(bool& bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:IsTimeElapseEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        bool IsDeathSeasonFromCalendar(FCalendarTime CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:IsDeathSeasonFromCalendar", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Year, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ESeason, CalendarTime.Season, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Day, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Hour, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, CalendarTime.Min, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CalendarTime.bAdditionalTime, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EDayOfTheWeek, CalendarTime.DayOfTheWeek, 0x0, 0x15)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void IsDeathSeason(bool& bReturn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:IsDeathSeason", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x0)
        }
        void GetTimeElapseMultiplier(float& Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:GetTimeElapseMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x0)
        }
        ESeason GetCurrentSeason()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:GetCurrentSeason", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESeason, 0x0)
        }
        void GetCurrentGlobalTime(int32& GlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:GetCurrentGlobalTime", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
        }
        void GetCurrentCalendarTime(FCalendarTime& CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:GetCurrentCalendarTime", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CalendarTime, FCalendarTime, 0x0)
        }
        void ClearTimeElapsePause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:ClearTimeElapsePause", 0)
            UE_CALL_FUNCTION()
        }
        void AddYear(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:AddYear", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddSeason(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:AddSeason", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddMinute(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:AddMinute", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddHour(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:AddHour", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddDay(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Time:AddDay", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
