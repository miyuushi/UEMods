#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ASQEXSEADLayoutSound;
    class USQEXSEADSoundBank;
    class USceneComponent;

    // Super Size: 0x268
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickLaserTrap : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FString SealControlTag{}; // 0x268
        FString LinkTag{}; // 0x278
        FString EnemyGroup{}; // 0x288
        float MoveTime{}; // 0x298
        float MoveInterval{}; // 0x29C
        TArray<FString> ActiveEnemyId{}; // 0x2A0
        bool bHitted{}; // 0x2B0
        bool bPaused{}; // 0x2B1
        uint8 padding_1[0x6]{}; // 0x2B2
        ASQEXSEADLayoutSound* ChildSound{}; // 0x2B8
        USQEXSEADSoundBank* LaserSoundBank{}; // 0x2C0
        FName LaserSoundName{}; // 0x2C8
        float LaserSoundAudibleRangeScale{}; // 0x2D0
        uint8 padding_2[0xC]{}; // 0x2D4

        // Functions.
        void UpdateChildLayoutSound(FVector BaseLocation, FVector PointOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:UpdateChildLayoutSound", 24)
            UE_COPY_VECTOR(BaseLocation, 0x0)
            UE_COPY_VECTOR(PointOffset, 0xC)
            UE_CALL_FUNCTION()
        }
        void StopLaserSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:StopLaserSound", 0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:SetPause", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetChildLayoutSoundVolume(float Volume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:SetChildLayoutSoundVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(Volume, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayLaserSound(float LaserLength, USceneComponent* AttatchTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:PlayLaserSound", 16)
            UE_COPY_PROPERTY_CUSTOM(LaserLength, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttatchTo, USceneComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsMonitoringEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:IsMonitoringEnemy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HitPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:HitPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddActiveEnemyGroup(FString& EnemyGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:AddActiveEnemyGroup", 16)
            UE_COPY_PROPERTY_CUSTOM(EnemyGroup, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActiveEnemyGroup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapGimmickLaserTrap:ActiveEnemyGroup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
