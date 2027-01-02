#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionProfileName.hpp>

namespace WSDK
{
    class AAIController;
    class ABP_CharacterBase_C;
    class APawn;

    // Super Size: 0xA0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTDecorator_TargetInSensing_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        FBlackboardKeySelector TargetKey{}; // 0xA0
        FCollisionProfileName TraceProfile{}; // 0xC8

        // Functions.
        void GetActorLocationWithHeight(ABP_CharacterBase_C* Character, FVector& Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/AI/Battle/BTDecorator_TargetInSensing.BTDecorator_TargetInSensing_C:GetActorLocationWithHeight", 20)
            UE_COPY_PROPERTY_CUSTOM(Character, ABP_CharacterBase_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
        }
        bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/AI/Battle/BTDecorator_TargetInSensing.BTDecorator_TargetInSensing_C:PerformConditionCheckAI", 17)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
