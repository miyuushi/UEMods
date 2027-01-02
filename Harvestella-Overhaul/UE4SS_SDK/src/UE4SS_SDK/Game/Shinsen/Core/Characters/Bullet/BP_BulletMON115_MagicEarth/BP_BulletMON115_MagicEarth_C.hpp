#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBullet.hpp>

namespace WSDK
{
    class UParticleSystemComponent;

    // Super Size: 0x2D0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_BulletMON115_MagicEarth_C : public WSDK::AShinsenBullet
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2D0
        UParticleSystemComponent* ParticleSystem{}; // 0x2D8

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletMON115_MagicEarth.BP_BulletMON115_MagicEarth_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletMON115_MagicEarth.BP_BulletMON115_MagicEarth_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_BulletMON115_MagicEarth(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletMON115_MagicEarth.BP_BulletMON115_MagicEarth_C:ExecuteUbergraph_BP_BulletMON115_MagicEarth", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
