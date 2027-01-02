#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;

    // Super Size: 0xA8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_SetFarmFairyZoneRandomLocation_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        FBlackboardKeySelector FarmFairyComponentKey{}; // 0xB0
        FBlackboardKeySelector MoveToLocationKey{}; // 0xD8

        // Functions.
        FVector GetLocation(FVector Location, float Radius, FVector OwnerLocation, float OwnerRadius)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetFarmFairyZoneRandomLocation.BTTask_SetFarmFairyZoneRandomLocation_C:GetLocation", 44)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_VECTOR(OwnerLocation, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OwnerRadius, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetFarmFairyZoneRandomLocation.BTTask_SetFarmFairyZoneRandomLocation_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTTask_SetFarmFairyZoneRandomLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetFarmFairyZoneRandomLocation.BTTask_SetFarmFairyZoneRandomLocation_C:ExecuteUbergraph_BTTask_SetFarmFairyZoneRandomLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
