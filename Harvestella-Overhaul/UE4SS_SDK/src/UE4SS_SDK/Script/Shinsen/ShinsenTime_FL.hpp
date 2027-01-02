#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/CalendarTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/EDayOfTheWeek.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenTime_FL : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FText GetSeasonDayText(int32 InGlobalTime, bool bInAddWeek)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetSeasonDayText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(InGlobalTime, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInAddWeek, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static FCalendarTime GetNowDisplayCalendarTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetNowDisplayCalendarTime", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCalendarTime, 0x0)
        }
        static FCalendarTime GetNowCalendarTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetNowCalendarTime", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCalendarTime, 0x0)
        }
        static void GetGlobalTimeFromCalendarTime(FCalendarTime Calendar, int32& GlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetGlobalTimeFromCalendarTime", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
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
        static void GetDisplayCalendarTimeFromGlobalTime(int32 GlobalTime, FCalendarTime& CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetDisplayCalendarTimeFromGlobalTime", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CalendarTime, FCalendarTime, 0x4)
        }
        static FText GetDayText(EDayOfTheWeek DayOfWeek)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetDayText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(DayOfWeek, EDayOfTheWeek, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static int32 GetDayFromGlobalTime(int32 InGlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetDayFromGlobalTime", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(InGlobalTime, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FText GetDateText(int32 Date)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetDateText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(Date, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        static void GetCalendarTimeFromGlobalTime(int32 GlobalTime, FCalendarTime& CalendarTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTime_FL:GetCalendarTimeFromGlobalTime", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenTime_FL")
            UE_COPY_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CalendarTime, FCalendarTime, 0x4)
        }
    };


}
