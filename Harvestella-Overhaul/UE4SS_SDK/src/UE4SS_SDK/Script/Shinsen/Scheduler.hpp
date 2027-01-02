#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScheduleBehaviorRow.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataAssetNaviRootPoint;
    class UDataAssetScheduleBehavior;
    class UDataAssetScheduleTimeTable;
    class UDataTable;

    // Super Size: 0x220
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API AScheduler : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        UDataAssetNaviRootPoint* NaviRootPoint{}; // 0x228
        UDataAssetScheduleTimeTable* TimeTable{}; // 0x230
        UDataAssetScheduleBehavior* Behavior{}; // 0x238
        UDataTable* m_dtBehaviorData{}; // 0x240
        TMap<FName, int32> PointNameToIndex{}; // 0x248
        uint8 padding_2[0xB8]{}; // 0x298

        // Functions.
        void InitNavigationPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.Scheduler:InitNavigationPoint", 0)
            UE_CALL_FUNCTION()
        }
        void GetPointsInMap(FName ID, TArray<FName>& Array)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.Scheduler:GetPointsInMap", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FName>, 0x8)
        }
        void GetNearestNavigationPointName(FName MapName, FVector Pos, FName& PointName, float& Dist, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.Scheduler:GetNearestNavigationPointName", 33)
            UE_COPY_PROPERTY_CUSTOM(MapName, FName, 0x0)
            UE_COPY_VECTOR(Pos, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointName, FName, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void GetNaviRootAndDist(FName StartPoint, FName EndPoint, TArray<FName>& Root, TArray<float>& Dist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.Scheduler:GetNaviRootAndDist", 48)
            UE_COPY_PROPERTY_CUSTOM(StartPoint, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndPoint, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Root, TArray<FName>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, TArray<float>, 0x20)
        }
        void GetBehaviorDataFromId(FName ID, FScheduleBehaviorRow& Data, FName& KeyForDT)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.Scheduler:GetBehaviorDataFromId", 64)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, FScheduleBehaviorRow, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyForDT, FName, 0x38)
        }
    };


}
