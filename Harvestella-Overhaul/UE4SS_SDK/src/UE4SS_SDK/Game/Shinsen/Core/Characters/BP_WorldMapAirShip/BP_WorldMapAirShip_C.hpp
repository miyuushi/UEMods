#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_CharacterBase/BP_CharacterBase_C.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSeadHandleBP.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AController;
    class UParticleSystemComponent;
    class UStaticMeshComponent;

    // Super Size: 0x1BC0
    // Size: 0x1C40 (unaligned: 0x1C40, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_WorldMapAirShip_C : public WSDK::ABP_CharacterBase_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1BB8
        UStaticMeshComponent* StaticMesh1{}; // 0x1BC0
        UParticleSystemComponent* ps_Battleship_jet00_2{}; // 0x1BC8
        UParticleSystemComponent* ps_Battleship_jet00_1{}; // 0x1BD0
        UParticleSystemComponent* ps_Battleship_jet01_2{}; // 0x1BD8
        UParticleSystemComponent* ps_Battleship_jet01_1{}; // 0x1BE0
        UStaticMeshComponent* StaticMesh{}; // 0x1BE8
        bool bCanLand{}; // 0x1BF0
        bool bIsLanding{}; // 0x1BF1
        uint8 padding_1[0x2]{}; // 0x1BF2
        FVector LandLocation{}; // 0x1BF4
        FString SaveBgmID{}; // 0x1C00
        bool bActiveEffect{}; // 0x1C10
        uint8 padding_2[0x3]{}; // 0x1C11
        float EffectCountDownTime{}; // 0x1C14
        float EffectCountDownWork{}; // 0x1C18
        float ControlDelayTime{}; // 0x1C1C
        FTimerHandle ControlDelayMonitoring{}; // 0x1C20
        FSQEXSeadHandleBP SoundHandle{}; // 0x1C28
        FString AirshipBgmID{}; // 0x1C30

        // Functions.
        bool IsMapChangeDisabledOnAirShip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:IsMapChangeDisabledOnAirShip", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetLanding()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:SetLanding", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void GetPetLevel(int32& Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:GetPetLevel", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Level, int32, 0x0)
        }
        void InputBehicleFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:InputBehicleFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SetBlockedWallCollision(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:SetBlockedWallCollision", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputVehicle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:InputVehicle", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemUse()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:InputItemUse", 0)
            UE_CALL_FUNCTION()
        }
        void InputAction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:InputAction", 0)
            UE_CALL_FUNCTION()
        }
        void ReceivePossessed(AController* NewController)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:ReceivePossessed", 8)
            UE_COPY_PROPERTY_CUSTOM(NewController, AController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void PlayAircraftBGM()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:PlayAircraftBGM", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_WorldMapAirShip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_WorldMapAirShip.BP_WorldMapAirShip_C:ExecuteUbergraph_BP_WorldMapAirShip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
