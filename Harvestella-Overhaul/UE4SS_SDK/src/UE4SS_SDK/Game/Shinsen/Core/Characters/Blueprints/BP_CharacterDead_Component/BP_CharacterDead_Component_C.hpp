#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterDeadComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UMeshComponent;
    class UNiagaraComponent;
    class UParticleSystemComponent;

    // Super Size: 0xB0
    // Size: 0x138 (unaligned: 0x131, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_CharacterDead_Component_C : public WSDK::UShinsenCharacterDeadComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xB0
        AShinsenCharacter* OwnerCharacter{}; // 0xB8
        bool bIsStepFade{}; // 0xC0
        uint8 padding_1[0x3]{}; // 0xC1
        float DeadTime{}; // 0xC4
        float BlackTime{}; // 0xC8
        float DissolveTime{}; // 0xCC
        float DeltaSeconds{}; // 0xD0
        float BlackTimeMax{}; // 0xD4
        float DissolveTimeMax{}; // 0xD8
        uint8 padding_2[0x4]{}; // 0xDC
        TArray<UMeshComponent*> TargetMeshes{}; // 0xE0
        FLinearColor DissolveColor{}; // 0xF0
        float SpriteRate{}; // 0x100
        float DustRate{}; // 0x104
        float AuraRate{}; // 0x108
        float SphereRadius{}; // 0x10C
        TArray<UParticleSystemComponent*> TargetParticles{}; // 0x110
        TArray<UNiagaraComponent*> TargetNiagaraParticles{}; // 0x120
        bool bIsUseAlpha{}; // 0x130

        // Functions.
        void IsVaildArrays()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:Is Vaild Arrays", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartEffect(float BlackTime, float DissolveTime, FLinearColor DissolveColor, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:StartEffect", 36)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DissolveTime, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.B, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void StartEffectNpc(float BlackTime, float FadeTime, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:StartEffectNpc", 20)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void InitTargets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:InitTargets", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CharacterDead_Component(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterDead_Component.BP_CharacterDead_Component_C:ExecuteUbergraph_BP_CharacterDead_Component", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
