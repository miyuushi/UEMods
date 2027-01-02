#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AAIController;
    class ABP_CharacterBase_C;
    class APawn;
    class UBlackboardComponent;

    // Super Size: 0xA8
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_NpcStay_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        AAIController* OwnerController{}; // 0xB0
        UBlackboardComponent* Blackboard{}; // 0xB8
        APawn* ControlledPawn{}; // 0xC0
        ABP_CharacterBase_C* Character{}; // 0xC8
        float BlendinTime{}; // 0xD0
        int32 CheckRetryCount{}; // 0xD4

        // Functions.
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcStay.BTTask_NpcStay_C:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcStay.BTTask_NpcStay_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTTask_NpcStay(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Schedule/BTTask_NpcStay.BTTask_NpcStay_C:ExecuteUbergraph_BTTask_NpcStay", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
