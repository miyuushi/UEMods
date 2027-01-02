#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/EPathFollowingResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;
    class UAITask_MoveTo;
    class UBlackboardComponent;

    // Super Size: 0xA8
    // Size: 0xE0 (unaligned: 0xDC, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_NpcPatrol_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        AAIController* OwnerController{}; // 0xB0
        APawn* ControlledPawn{}; // 0xB8
        UBlackboardComponent* Blackboard{}; // 0xC0
        UAITask_MoveTo* AsyncTask{}; // 0xC8
        FVector GoalLocation{}; // 0xD0

        // Functions.
        void SetRoattionRateFromTarget(APawn* ControlledPawn, FVector TargetLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:SetRoattionRateFromTarget", 20)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMoveFinished_289DB6D4486A1057F4758FB3E4555CAD(TEnumAsByte<EPathFollowingResult::Type> Result, AAIController* AIController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:OnMoveFinished_289DB6D4486A1057F4758FB3E4555CAD", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AIController, AAIController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRequestFailed_289DB6D4486A1057F4758FB3E4555CAD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:OnRequestFailed_289DB6D4486A1057F4758FB3E4555CAD", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:ReceiveAbortAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0(TEnumAsByte<EPathFollowingResult::Type> Result, AAIController* AIController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:CustomEvent_0", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AIController, AAIController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ContinueMove()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:ContinueMove", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTTask_NpcPatrol(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcPatrol.BTTask_NpcPatrol_C:ExecuteUbergraph_BTTask_NpcPatrol", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
