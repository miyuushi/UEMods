#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/EDayOfTheWeek.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScheduleMarker.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdScheduleGroup.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenScheduleComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        TMap<FString, FScheduleMarker> ReserveMarker{}; // 0xB8
        uint8 padding_2[0x50]{}; // 0x108

        // Functions.
        void LogSchedule(FString& Log)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScheduleComponent:LogSchedule", 16)
            UE_COPY_PROPERTY_CUSTOM(Log, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsDebugSchedule()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScheduleComponent:IsDebugSchedule", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FMdScheduleGroup GetScheduleGroupFromGroupID(FString& GroupID, EDayOfTheWeek NowDotW)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScheduleComponent:GetScheduleGroupFromGroupID", 248)
            UE_COPY_PROPERTY_CUSTOM(GroupID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NowDotW, EDayOfTheWeek, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdScheduleGroup, 0x18)
        }
        void FinishNpcSchedule(FString& CharID, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScheduleComponent:FinishNpcSchedule", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        void ExecuteNpcSchedule(FString& CharID, FString& ScheduleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenScheduleComponent:ExecuteNpcSchedule", 32)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduleID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
