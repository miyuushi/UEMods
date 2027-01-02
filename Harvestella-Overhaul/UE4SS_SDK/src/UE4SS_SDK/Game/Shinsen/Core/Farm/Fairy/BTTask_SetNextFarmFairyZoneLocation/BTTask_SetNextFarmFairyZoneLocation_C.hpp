#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;

    // Super Size: 0xA8
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_SetNextFarmFairyZoneLocation_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        FBlackboardKeySelector FarmFairyComponentKey{}; // 0xB0
        FBlackboardKeySelector MapChangeKey{}; // 0xD8
        FBlackboardKeySelector MoveToLocationKey{}; // 0x100

        // Functions.
        FVector GetMapChangeDoorLocation(FName MapID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetNextFarmFairyZoneLocation.BTTask_SetNextFarmFairyZoneLocation_C:GetMapChangeDoorLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(MapID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetNextFarmFairyZoneLocation.BTTask_SetNextFarmFairyZoneLocation_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTTask_SetNextFarmFairyZoneLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BTTask_SetNextFarmFairyZoneLocation.BTTask_SetNextFarmFairyZoneLocation_C:ExecuteUbergraph_BTTask_SetNextFarmFairyZoneLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
