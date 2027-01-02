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
    // Size: 0xE0 (unaligned: 0xDD, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_NpcMove_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        UBlackboardComponent* Blackboard{}; // 0xB0
        APawn* ControlledPawn{}; // 0xB8
        AAIController* OwnerController{}; // 0xC0
        UAITask_MoveTo* AsyncTask{}; // 0xC8
        FVector TargetPoint{}; // 0xD0
        bool bUseNavigationPath{}; // 0xDC

        // Functions.
        void SetRoattionRateFromTarget(APawn* ControlledPawn, FVector TargetLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:SetRoattionRateFromTarget", 20)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMoveFinished_2CDBB92541E0E3F8097B06839ECEC0C1(TEnumAsByte<EPathFollowingResult::Type> Result, AAIController* AIController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:OnMoveFinished_2CDBB92541E0E3F8097B06839ECEC0C1", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AIController, AAIController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRequestFailed_2CDBB92541E0E3F8097B06839ECEC0C1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:OnRequestFailed_2CDBB92541E0E3F8097B06839ECEC0C1", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0(TEnumAsByte<EPathFollowingResult::Type> Result, AAIController* AIController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:CustomEvent_0", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EPathFollowingResult::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AIController, AAIController*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetMoveFailedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:ResetMoveFailedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SetScriptEvent(APawn* Pawn, bool bIsMove)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:SetScriptEvent", 9)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsMove, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:ReceiveAbortAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTTask_NpcMove(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcMove.BTTask_NpcMove_C:ExecuteUbergraph_BTTask_NpcMove", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
