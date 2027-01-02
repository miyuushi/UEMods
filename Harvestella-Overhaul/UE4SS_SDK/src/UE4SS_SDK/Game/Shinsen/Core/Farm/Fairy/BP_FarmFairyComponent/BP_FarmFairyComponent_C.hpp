#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionProfileName.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AShinsenCharacter;

    // Super Size: 0xB0
    // Size: 0xE0 (unaligned: 0xD9, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_FarmFairyComponent_C : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xB0
        FName PointID{}; // 0xB8
        FName NextPointID{}; // 0xC0
        ESeason Season{}; // 0xC8
        uint8 padding_1[0x7]{}; // 0xC9
        AShinsenCharacter* OwnerCharacter{}; // 0xD0
        bool IsEvent{}; // 0xD8

        // Functions.
        FVector GetMapStartLocation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:GetMapStartLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetFarmGridLocation(FVector Location)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:GetFarmGridLocation", 24)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        void OnChangedPointID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:OnChangedPointID", 0)
            UE_CALL_FUNCTION()
        }
        bool IsChangeNextPointID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:IsChangeNextPointID", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FCollisionProfileName GetFarmFairyCollisionProfile()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:GetFarmFairyCollisionProfile", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCollisionProfileName, 0x0)
        }
        void CheckPointID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:CheckPointID", 0)
            UE_CALL_FUNCTION()
        }
        void CheckFlag()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:CheckFlag", 0)
            UE_CALL_FUNCTION()
        }
        void CheckEventMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:CheckEventMode", 0)
            UE_CALL_FUNCTION()
        }
        void EventRun()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:Event Run", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnEndMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:Event OnEndMap", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FarmFairyComponent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BP_FarmFairyComponent.BP_FarmFairyComponent_C:ExecuteUbergraph_BP_FarmFairyComponent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
