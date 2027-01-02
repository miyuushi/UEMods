#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBullet.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraComponent;
    class UParticleSystemComponent;

    // Super Size: 0x2D0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_BulletNPC008_SpAttack_C : public WSDK::AShinsenBullet
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2D0
        UParticleSystemComponent* FloorEffectParticle{}; // 0x2D8
        UNiagaraComponent* FloorEffectNiagara{}; // 0x2E0

        // Functions.
        void DestroyEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletNPC008_SpAttack.BP_BulletNPC008_SpAttack_C:DestroyEffect", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletNPC008_SpAttack.BP_BulletNPC008_SpAttack_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void OnDestroy(AActor* DestroyedActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletNPC008_SpAttack.BP_BulletNPC008_SpAttack_C:OnDestroy", 8)
            UE_COPY_PROPERTY_CUSTOM(DestroyedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_BulletNPC008_SpAttack(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletNPC008_SpAttack.BP_BulletNPC008_SpAttack_C:ExecuteUbergraph_BP_BulletNPC008_SpAttack", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
