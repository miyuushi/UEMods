#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class APawn;

    // Super Size: 0xB0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnSensingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float HearingThreshold{}; // 0xB0
        float LOSHearingThreshold{}; // 0xB4
        float SightRadius{}; // 0xB8
        float SensingInterval{}; // 0xBC
        float HearingMaxSoundAge{}; // 0xC0
        uint8 bEnableSensingUpdates : 1{}; // 0xC4 (0x1)
        uint8 bOnlySensePlayers : 1{}; // 0xC4 (0x2)
        uint8 bSeePawns : 1{}; // 0xC4 (0x4)
        uint8 bHearNoises : 1{}; // 0xC4 (0x8)
        uint8 padding_1 : 1{}; // 0xC4 (0x10)
        uint8 padding_2 : 1{}; // 0xC4 (0x20)
        uint8 padding_3 : 1{}; // 0xC4 (0x40)
        uint8 padding_4 : 1{}; // 0xC4 (0x80)
        uint8 padding_5[0xB]{}; // 0xC5
        FMulticastScriptDelegate OnSeePawn{}; // 0xD0
        FMulticastScriptDelegate OnHearNoise{}; // 0xE0
        float PeripheralVisionAngle{}; // 0xF0
        float PeripheralVisionCosine{}; // 0xF4

        // Functions.
        void SetSensingUpdatesEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:SetSensingUpdatesEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSensingInterval(float NewSensingInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:SetSensingInterval", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSensingInterval, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPeripheralVisionAngle(float NewPeripheralVisionAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:SetPeripheralVisionAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPeripheralVisionAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SeePawnDelegate__DelegateSignature(APawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:SeePawnDelegate__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HearNoiseDelegate__DelegateSignature(APawn* Instigator, FVector& Location, float Volume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:HearNoiseDelegate__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Volume, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
        }
        float GetPeripheralVisionCosine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:GetPeripheralVisionCosine", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPeripheralVisionAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnSensingComponent:GetPeripheralVisionAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
