#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScheduleBehaviorRow.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Schedule : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void GetPatrolPointFromIndex(FString& TimeTableID, int32 PatrolPointIndex, FVector& Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:GetPatrolPointFromIndex", 32)
            UE_COPY_PROPERTY_CUSTOM(TimeTableID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PatrolPointIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x14)
        }
        void GetNextPatrolPoint(FString& TimeTableID, int32 PatrolPointIndex, int32& NextPointID, FVector& NextPointLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:GetNextPatrolPoint", 36)
            UE_COPY_PROPERTY_CUSTOM(TimeTableID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PatrolPointIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NextPointID, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(NextPointLocation, FVector, 0x18)
        }
        void GetNearestNavigationPointName(FName MapName, FVector Pos, FName& PointName, float& Dist, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:GetNearestNavigationPointName", 33)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_COPY_VECTOR(Pos, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointName, FName, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void GetNaviRootAndDist(FName StartPoint, FName EndPoint, TArray<FName>& Root, TArray<float>& Dist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:GetNaviRootAndDist", 48)
            UE_COPY_PROPERTY_CUSTOM(StartPoint, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPoint, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Root, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, TArray<float>, 0x20)
        }
        void GetBehaviorDataFromId(FName ID, FScheduleBehaviorRow& Data, FName& KeyForDT)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:GetBehaviorDataFromId", 64)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScheduleBehaviorRow, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyForDT, FName, 0x38)
        }
        void FinishNpcSchedule(FString& CharID, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:FinishNpcSchedule", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        void ExecuteNpcSchedule(FString& CharID, FString& ScheduleID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:ExecuteNpcSchedule", 32)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduleID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void EndMapFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:EndMapFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DebugSwitchNpcListDisp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:DebugSwitchNpcListDisp", 0)
            UE_CALL_FUNCTION()
        }
        void DebugSwitchNavPointDisp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:DebugSwitchNavPointDisp", 0)
            UE_CALL_FUNCTION()
        }
        void BeginMapFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Schedule:BeginMapFunc", 0)
            UE_CALL_FUNCTION()
        }
    };


}
