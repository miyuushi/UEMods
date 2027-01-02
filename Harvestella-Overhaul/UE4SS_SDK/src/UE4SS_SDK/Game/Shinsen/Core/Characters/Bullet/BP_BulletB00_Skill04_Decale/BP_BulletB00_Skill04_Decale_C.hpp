#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBullet.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ADecalActor;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x2D0
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_BulletB00_Skill04_Decale_C : public WSDK::AShinsenBullet
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2D0
        float __DecalOffsetZ{}; // 0x2D8
        float __DecalSize{}; // 0x2DC
        float __DecalHeight{}; // 0x2E0
        uint8 padding_1[0x4]{}; // 0x2E4
        UMaterialInterface* __DecalMaterial{}; // 0x2E8
        ADecalActor* Decal{}; // 0x2F0
        UMaterialInstanceDynamic* MI_Decal{}; // 0x2F8
        FName __DecalAppearKeyName{}; // 0x300
        FName __DecalEmissiveKeyName{}; // 0x308
        FTimerHandle DecalAppearTimerHandle{}; // 0x310
        FTimerHandle DecalEmitterTimerHandle{}; // 0x318
        float DecalAppearTimer{}; // 0x320
        float DecalEmissiveTimer{}; // 0x324
        float __DecalAppearVal1{}; // 0x328
        float __DecalAppearVal2{}; // 0x32C
        float __DecalAppearVal3{}; // 0x330
        float __DecalEmissiveVal1{}; // 0x334
        float __DecalEmissiveVal2{}; // 0x338
        float __DecalEmissiveVal3{}; // 0x33C
        float __DecalEmissiveValMax{}; // 0x340
        float __DecalEmissiveValEnd{}; // 0x344
        float __Decal1To2Time{}; // 0x348
        float __Decal2To3Time{}; // 0x34C
        float __DecalAppearShowTime{}; // 0x350
        float __DecalAppearFadeOutTime{}; // 0x354
        float __DecalEmissiveShowTime{}; // 0x358
        float __DecalEmissiveFadeOutTime{}; // 0x35C
        float __DecalOffsetX{}; // 0x360
        float __DecalOffsetY{}; // 0x364

        // Functions.
        void ChangeDecalMIValue(float& InTimer, float InTimeMax, FTimerHandle InHandle, UMaterialInstanceDynamic* InMI, FName InKeyName, float InLerpA, float InLerpB)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:ChangeDecalMIValue", 40)
            UE_COPY_PROPERTY_CUSTOM(InTimeMax, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, InHandle.Handle, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMI, UMaterialInstanceDynamic*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InKeyName, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InLerpA, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InLerpB, float, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTimer, float, 0x0)
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void DecalAppearCtrl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:DecalAppearCtrl", 0)
            UE_CALL_FUNCTION()
        }
        void DecalEmissiveCtrl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:DecalEmissiveCtrl", 0)
            UE_CALL_FUNCTION()
        }
        void DecalFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:DecalFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void DecalEmissive1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:DecalEmissive1", 0)
            UE_CALL_FUNCTION()
        }
        void DecalEmissive2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:DecalEmissive2", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDestroyed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:ReceiveDestroyed", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_BulletB00_Skill04_Decale(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Bullet/BP_BulletB00_Skill04_Decale.BP_BulletB00_Skill04_Decale_C:ExecuteUbergraph_BP_BulletB00_Skill04_Decale", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
