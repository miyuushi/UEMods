#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Schedule/SNpcSchedule/SNpcSchedule.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/EDayOfTheWeek.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenScheduleComponent.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdScheduleGroup.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdScheduleTimeTable.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UBlackboardComponent;

    // Super Size: 0x158
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ScheduleComponent_C : public WSDK::UShinsenScheduleComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x158
        TMap<FString, FSNpcSchedule> ScheduleWork{}; // 0x160
        TMap<FString, FMdScheduleGroup> NpcIdGroup{}; // 0x1B0
        TMap<FString, int32> MovingNPC{}; // 0x200
        TMap<FString, int32> WaitingNPC{}; // 0x250
        FString CurrentMap{}; // 0x2A0
        TMap<FString, AShinsenCharacter*> NpcIdCharacter{}; // 0x2B0
        int32 CurrnetTime{}; // 0x300
        EDayOfTheWeek CurrentDofW{}; // 0x304
        uint8 padding_1[0x3]{}; // 0x305
        TArray<FString> UpdateCharIDs{}; // 0x308
        FTimerHandle UpdateTaskHandle{}; // 0x318
        float UpdateSliceDelay{}; // 0x320
        uint8 padding_2[0x4]{}; // 0x324
        FTimerHandle UpdaateNpcHandle{}; // 0x328

        // Functions.
        int32 UpdateSchedule(int32 UpdateNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Update Schedule", 8)
            UE_COPY_PROPERTY_CUSTOM(UpdateNum, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void SetSitMoveLocation(FMdScheduleTimeTable& MdScheduleTimeTable, UBlackboardComponent*& TargetBlackBoard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:SetSitMoveLocation", 296)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdScheduleTimeTable, FMdScheduleTimeTable, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetBlackBoard, UBlackboardComponent*, 0x120)
        }
        void InitNpcPosition(FString& ScheduuleID, AShinsenCharacter* TargetCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Init Npc Position", 24)
            UE_COPY_PROPERTY_CUSTOM(TargetCharacter, AShinsenCharacter*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScheduuleID, FString, 0x0)
        }
        void GetPatrolPointFromIndex(FString& TimeTableID, int32 PatrolPointIndex, FVector& Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:GetPatrolPointFromIndex", 32)
            UE_COPY_PROPERTY_CUSTOM(TimeTableID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PatrolPointIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x14)
        }
        void SpawnNPC(FString& CharID, FString& UID, FString& ScheduuleID, bool bIsNewSchedule)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Spawn NPC", 49)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIsNewSchedule, bool, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ScheduuleID, FString, 0x20)
        }
        void FinishNpcSchedule(FString& CharID, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:FinishNpcSchedule", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        void GetNextPatrolPoint(FString& TimeTableID, int32 PatrolPointIndex, int32& NextPointID, FVector& NextPointLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:GetNextPatrolPoint", 36)
            UE_COPY_PROPERTY_CUSTOM(TimeTableID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PatrolPointIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NextPointID, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(NextPointLocation, FVector, 0x18)
        }
        void SetCurrentTime()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:SetCurrentTime", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTimeFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:UpdateTimeFunction", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteSchedule(FString& CharID, int32 CurrentTime, bool bIsNewSchedule)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Execute Schedule", 21)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIsNewSchedule, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void GetNextScheduleTimeTableID(int32 CurrentTime, FMdScheduleGroup ScheduleGroup, bool& bFind, FString& Return, int32& NextTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:GetNextScheduleTimeTableID", 260)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.ID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.GroupID, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwDS, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSun, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwMon, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwTue, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwWed, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwThu, 0x8, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwFri, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSat, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID0, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID1, 0x8, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID2, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID3, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID4, 0x8, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID5, 0x8, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID6, 0x8, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID7, 0x8, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID8, 0x8, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID9, 0x8, 0xD0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFind, bool, 0xE8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, FString, 0xF0)
            UE_COPY_OUT_PROPERTY_CUSTOM(NextTime, int32, 0x100)
        }
        void GetCurrentScheduleTimeTableID(int32 CurrentTime, FMdScheduleGroup ScheduleGroup, bool& bFind, FString& ID, bool& bIsCurrentMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:GetCurrentScheduleTimeTableID", 257)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.ID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.GroupID, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwDS, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSun, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwMon, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwTue, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwWed, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwThu, 0x8, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwFri, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSat, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID0, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID1, 0x8, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID2, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID3, 0x8, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID4, 0x8, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID5, 0x8, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID6, 0x8, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID7, 0x8, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID8, 0x8, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID9, 0x8, 0xD0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFind, bool, 0xE8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0xF0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsCurrentMap, bool, 0x100)
        }
        void ExistNpcinCurrentMap(FMdScheduleGroup ScheduleGroup, bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Exist Npc in Current Map", 225)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.GroupID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwDS, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSun, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwMon, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwTue, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwWed, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwThu, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwFri, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScheduleGroup.dotwSat, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID0, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID1, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID2, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID3, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID4, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID5, 0x0, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID6, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID7, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID8, 0x0, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ScheduleGroup.TableID9, 0x0, 0xD0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0xE0)
        }
        void ExecuteNpcScheduleFunction(FString& CharID, FString& ScheduleGroupID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:Execute Npc Schedule Function", 32)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduleGroupID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BeginMapFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:BeginMapFunc", 0)
            UE_CALL_FUNCTION()
        }
        void EndMapFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:EndMapFunc", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:EventEndMap", 0)
            UE_CALL_FUNCTION()
        }
        void EventBeginMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:EventBeginMap", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTime()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:UpdateTime", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteNpcSchedule(FString& CharID, FString& ScheduleID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:ExecuteNpcSchedule", 32)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScheduleID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void CreateUpdateNpcTask()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:CreateUpdateNpcTask", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateNpcTask()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:UpdateNpcTask", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ScheduleComponent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BP_ScheduleComponent.BP_ScheduleComponent_C:ExecuteUbergraph_BP_ScheduleComponent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
