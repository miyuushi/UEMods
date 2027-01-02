#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterParameter.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterArmorLevel.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterBaseEyeHeightOverrideType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterDamageKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSpawnType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenIdleAnimType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EVehicleType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAttachCameraBlendParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterSkillParams.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterStatusEffectAttachEffect.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterStatusEffectAttachEffects.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/EMdCharJobBoardPanelSkillType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ACameraActor;
    class ANavigationData;
    class APawn;
    class AShinsenCharacter;
    class AShinsenFieldItem;
    class AShinsenFieldPicking;
    class AShinsenJobB10Skill04Fairy;
    class AShinsenMinimapMarker;
    class UAnimInstance;
    class UAnimMontage;
    class UBehaviorTree;
    class UCameraComponent;
    class UNiagaraComponent;
    class UParticleSystem;
    class UParticleSystemComponent;
    class UPawnSensingComponent;
    class UPrimitiveComponent;
    class UShinsenCharacterTimerComponent;
    class UShinsenCollisionAttackComponent;
    class UShinsenDataAsset_CharacterJobParam;
    class UShinsenDataAsset_CharacterJobParams;
    class UShinsenDataAsset_CharacterLandEffect;
    class UShinsenObject_CharacterAIParameters;
    class UShinsenSpringArmComponent;
    class UShinsenWeaponSpringArmComponent;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x4C0
    // Size: 0x1A90 (unaligned: 0x1A90, alignment: 0x10)
    class RC_UE4SS_SDK_API AShinsenCharacter : public WSDK::ACharacter
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x4B8
        UAnimMontage* MontageJobChange{}; // 0x4D0
        UAnimMontage* MontageSpawn{}; // 0x4D8
        UBehaviorTree* BehaviorTreeField{}; // 0x4E0
        UBehaviorTree* BehaviorTreeBattle{}; // 0x4E8
        float AIPlayerFollowStartRadius{}; // 0x4F0
        float AIPlayerFollowAcceptanceRadius{}; // 0x4F4
        float AIPlayerFollowPoint1Angle{}; // 0x4F8
        float AIPlayerFollowPoint2Angle{}; // 0x4FC
        float AITerritoryReturnRadiusStart{}; // 0x500
        float AITerritoryReturnRadiusEnd{}; // 0x504
        float AIDamageRadius{}; // 0x508
        bool bAIOutOfNavimesh{}; // 0x50C
        uint8 padding_2[0x3]{}; // 0x50D
        float AIPersonalSpaceInvadedDist{}; // 0x510
        bool bAIForceOverrrideHeightWhenTargetedAttackMove{}; // 0x514
        bool bBeginPlayToHideWeaponMeshes{}; // 0x515
        uint8 padding_3[0x2]{}; // 0x516
        float FollowCameraTurnRate{}; // 0x518
        float FollowCameraLookUpRate{}; // 0x51C
        int32 FollowCameraTurnRateLevel{}; // 0x520
        int32 FollowCameraLookUpRateLevel{}; // 0x524
        bool bFollowCameraTurnReverse{}; // 0x528
        bool bFollowCameraLookUpReverse{}; // 0x529
        uint8 padding_4[0xA]{}; // 0x52A
        float LockOnCameraOverrideTargetArmLength{}; // 0x534
        FVector LockOnCameraOverrideSocketOffset{}; // 0x538
        float LockOnCameraOverrideLagSpeed{}; // 0x544
        float LockOnCameraHeightOffset{}; // 0x548
        FName LookSocket{}; // 0x54C
        bool WidgetField3dGaugeEnabled{}; // 0x554
        uint8 padding_5[0x3]{}; // 0x555
        FName WidgetField3dGaugeSocketName{}; // 0x558
        FVector WidgetField3dGaugeChildOffset{}; // 0x560
        FVector WidgetField3dGaugeTargetOffset{}; // 0x56C
        bool bDrawInvisible{}; // 0x578
        uint8 padding_6[0x3]{}; // 0x579
        float BattleEnemySearchRange{}; // 0x57C
        bool bBattleAllwaysSearchTarget{}; // 0x580
        uint8 padding_7[0x3]{}; // 0x581
        float BattleEnemyTargetedOverrideSearchRange{}; // 0x584
        FName BattleHitEffectSocketName{}; // 0x588
        float BattleHitEffectOverrideRadius{}; // 0x590
        float BattleHitEffectRadiusMin{}; // 0x594
        float BattleHitEffectRadiusMax{}; // 0x598
        bool bBattleHitEffectTraceCheck{}; // 0x59C
        bool bBattleKnockBackDisabled{}; // 0x59D
        uint8 padding_8[0x2]{}; // 0x59E
        float BattleBlowSpeedXY{}; // 0x5A0
        float BattleBlowSpeedZ{}; // 0x5A4
        TArray<FShinsenCharacterSkillParams> SkillParams{}; // 0x5A8
        UShinsenDataAsset_CharacterLandEffect* LandEffect{}; // 0x5B8
        UShinsenDataAsset_CharacterJobParams* JobParams{}; // 0x5C0
        FName EffectSocketNameRoot{}; // 0x5C8
        FRotator EffectSocketRotationRoot{}; // 0x5D0
        float EffectSocketScaleRoot{}; // 0x5DC
        FName EffectSocketNamePelvis{}; // 0x5E0
        FRotator EffectSocketRotationPelvis{}; // 0x5E8
        float EffectSocketScalePelvis{}; // 0x5F4
        FName EffectSocketNameHead{}; // 0x5F8
        FRotator EffectSocketRotationHead{}; // 0x600
        float EffectSocketScaleHead{}; // 0x60C
        FName EffectSocketPrefix{}; // 0x610
        FVector DamageNumberOffset{}; // 0x618
        uint8 padding_9[0x4]{}; // 0x624
        UParticleSystem* TerritoryReturnParticle{}; // 0x628
        FVector TerritoryReturnEffectScale{}; // 0x630
        ECharacterBaseEyeHeightOverrideType BaseEyeHeightOverrideType{}; // 0x63C
        uint8 padding_10[0x3]{}; // 0x63D
        float BaseEyeHeightOverrideValue{}; // 0x640
        float SensingIntervalValue{}; // 0x644
        TArray<float> MeshBaseVisibleDistanceFactorThesholds{}; // 0x648
        int32 MeshMaxEvalRateForInterpolation{}; // 0x658
        int32 MeshBaseNonRenderedUpdateRate{}; // 0x65C
        FName SpAttachTargetCameraSocket{}; // 0x660
        bool bBossDynamicDead{}; // 0x668
        uint8 padding_11[0x7]{}; // 0x669
        FString CharID{}; // 0x670
        FString UID{}; // 0x680
        FString MapID{}; // 0x690
        ECharacterSpawnType CharacterSpawnType{}; // 0x6A0
        ECharacterMode CharacterMode{}; // 0x6A1
        uint8 padding_12[0x2]{}; // 0x6A2
        FVector SpawnLocation{}; // 0x6A4
        bool bPlayMontageSpawn{}; // 0x6B0
        uint8 padding_13[0x7]{}; // 0x6B1
        FCharacterParameter Parameter{}; // 0x6B8
        uint8 padding_14[0x10]{}; // 0xC50
        TArray<UStaticMeshComponent*> WeaponStaticMeshes{}; // 0xC60
        TArray<USkeletalMeshComponent*> WeaponSkeletalMeshes{}; // 0xC70
        TArray<FName> WeaponMaterialSlotNames{}; // 0xC80
        TArray<UShinsenWeaponSpringArmComponent*> WeaponSpringArms{}; // 0xC90
        bool bWeaponMeshesVisibility{}; // 0xCA0
        uint8 padding_15[0x7]{}; // 0xCA1
        FShinsenAnimInstanceBasePoseArg AnimInstanceBasePoseArgField{}; // 0xCA8
        FShinsenAnimInstanceBasePoseArg AnimInstanceBasePoseArgBattle{}; // 0xDD8
        uint8 padding_16[0x179]{}; // 0xF08
        bool bStopAnimeRightFoot{}; // 0x1081
        EShinsenIdleAnimType CurrentIdleAnimType{}; // 0x1082
        uint8 padding_17[0x5]{}; // 0x1083
        UShinsenSpringArmComponent* FollowCameraBoom{}; // 0x1088
        UCameraComponent* FollowCamera{}; // 0x1090
        ACameraActor* AttachCamera{}; // 0x1098
        FShinsenCharacterAttachCameraBlendParam AttachCameraBlendParamOut{}; // 0x10A0
        uint8 padding_18[0x14]{}; // 0x10AC
        UShinsenCollisionAttackComponent* CollisionAttack{}; // 0x10C0
        int32 CollisionDefenseId{}; // 0x10C8
        uint8 padding_19[0x4]{}; // 0x10CC
        UShinsenCharacterTimerComponent* CharacterTimer{}; // 0x10D0
        uint8 padding_20[0x390]{}; // 0x10D8
        ECharacterInputBuffer InputBuffer{}; // 0x1468
        bool bInputBufferAccepting{}; // 0x1469
        uint8 padding_21[0xE]{}; // 0x146A
        UPawnSensingComponent* PawnSensing{}; // 0x1478
        bool bAITerritoryReturning{}; // 0x1480
        bool bAIEnemyBattleAreaCheck{}; // 0x1481
        bool bAIPlayerFollowTeleportEnabled{}; // 0x1482
        uint8 padding_22[0x5]{}; // 0x1483
        UShinsenObject_CharacterAIParameters* CharacterAIParameters{}; // 0x1488
        uint8 padding_23[0x210]{}; // 0x1490
        TArray<UParticleSystemComponent*> Particle_HitStopEnabled{}; // 0x16A0
        TArray<UNiagaraComponent*> Niagara_HitStopEnabled{}; // 0x16B0
        TArray<UParticleSystemComponent*> Particle_Weapon{}; // 0x16C0
        TArray<UNiagaraComponent*> Niagara_Weapon{}; // 0x16D0
        FShinsenCharacterStatusEffectAttachEffects StatusEffectAttachEffectsRoot{}; // 0x16E0
        FShinsenCharacterStatusEffectAttachEffects StatusEffectAttachEffectsPelvis{}; // 0x1708
        FShinsenCharacterStatusEffectAttachEffects StatusEffectAttachEffectsHead{}; // 0x1730
        TArray<FShinsenCharacterStatusEffectAttachEffect> UpdateAttachEffect{}; // 0x1758
        uint8 padding_24[0x8]{}; // 0x1768
        AShinsenCharacter* BattlePlayerAttackTarget{}; // 0x1770
        FString BattleCurrentBattleSkillID{}; // 0x1778
        EMdCharJobBoardPanelSkillType BattleCurrentSkillType{}; // 0x1788
        uint8 padding_25[0x3]{}; // 0x1789
        int32 BattleCurrentSkillEnhancementParameterNum{}; // 0x178C
        int32 BattleCurrentSkillEnhancementComboNum{}; // 0x1790
        bool bBattleNoDamage{}; // 0x1794
        bool bBattleNoDamageEffect{}; // 0x1795
        bool bBattleNoStatusEffect{}; // 0x1796
        bool bBattleIgnoreDamageReaction{}; // 0x1797
        bool bBattleIgnoreTarget{}; // 0x1798
        bool bBattleFieldDamageNumberForceHide{}; // 0x1799
        bool bBattleFieldGaugeEnemyForceHide{}; // 0x179A
        bool bBattleFieldBreakGaugeForceHide{}; // 0x179B
        bool bBattleAttackCancelEnabled{}; // 0x179C
        bool bBattleAttackCanceled{}; // 0x179D
        bool bBattleAttackPlaying{}; // 0x179E
        bool bBattlePlayerAttackHit{}; // 0x179F
        TMap<FString, int32> BattleAreaIds{}; // 0x17A0
        ECharacterDamageKind DamageKind{}; // 0x17F0
        ECharacterArmorLevel ArmorLevelAnimNotify{}; // 0x17F1
        ECharacterArmorLevel ArmorLevelAI{}; // 0x17F2
        uint8 padding_26[0x1]{}; // 0x17F3
        int32 DamageCutRate{}; // 0x17F4
        FMulticastScriptDelegate OnCharacterDamageDead{}; // 0x17F8
        uint8 padding_27[0x10]{}; // 0x1808
        AShinsenCharacter* BattleCharmTarget{}; // 0x1818
        AShinsenCharacter* BattleFearTarget{}; // 0x1820
        uint8 padding_28[0x70]{}; // 0x1828
        TArray<UShinsenDataAsset_CharacterJobParam*> JobParamsLoaded{}; // 0x1898
        uint8 padding_29[0x68]{}; // 0x18A8
        AShinsenJobB10Skill04Fairy* JobB10Skill04Fairy{}; // 0x1910
        float SearchLength{}; // 0x1918
        float SearchRadius{}; // 0x191C
        FVector SearchLocation{}; // 0x1920
        float TalkDistanceOffset{}; // 0x192C
        float TalkExpandForwardDistanceOffset{}; // 0x1930
        uint8 padding_30[0x4]{}; // 0x1934
        AShinsenFieldItem* TargetFieldItem{}; // 0x1938
        AShinsenFieldPicking* TargetFieldPicking{}; // 0x1940
        AShinsenCharacter* TargetScriptActor{}; // 0x1948
        TArray<AActor*> ActionTargetActors{}; // 0x1950
        float ScriptActionWait{}; // 0x1960
        uint8 padding_31[0x4]{}; // 0x1964
        FString ScheduleEventScriptPath{}; // 0x1968
        FString ScheduleEventScriptLabel{}; // 0x1978
        bool bUseDeadzoneMoveSpeed{}; // 0x1988
        uint8 padding_32[0x3]{}; // 0x1989
        float DeadzoneMoveSpeed{}; // 0x198C
        uint8 padding_33[0x44]{}; // 0x1990
        float JumpProhibitionTime{}; // 0x19D4
        uint8 padding_34[0x18]{}; // 0x19D8
        UParticleSystemComponent* FarmChargeEmitter{}; // 0x19F0
        UParticleSystemComponent* FarmChargingEmitter{}; // 0x19F8
        uint8 padding_35[0x8]{}; // 0x1A00
        bool bYawLocked{}; // 0x1A08
        bool bFarmMoveDisable{}; // 0x1A09
        uint8 padding_36[0x2]{}; // 0x1A0A
        float ParallelMoveEndDelayTime{}; // 0x1A0C
        EFarmAction FarmActionType{}; // 0x1A10
        uint8 padding_37[0x3]{}; // 0x1A11
        float FarmLength{}; // 0x1A14
        FVector FarmLocation{}; // 0x1A18
        float FarmActionChargeTime{}; // 0x1A24
        int32 FarmActionChargeLevel{}; // 0x1A28
        uint8 padding_38[0x4]{}; // 0x1A2C
        FMulticastScriptDelegate OnEventFarmAction{}; // 0x1A30
        AShinsenMinimapMarker* MinimapMarker{}; // 0x1A40
        int32 MinimapMarkerSubID{}; // 0x1A48
        EVehicleType VehicleType{}; // 0x1A4C
        uint8 padding_39[0x13]{}; // 0x1A4D
        bool bFishing{}; // 0x1A60
        bool bCanTryCatch{}; // 0x1A61
        uint8 padding_40[0x6]{}; // 0x1A62
        AActor* FishingPoint{}; // 0x1A68
        uint8 padding_41[0x20]{}; // 0x1A70

        // Functions.
        void UpdateScriptActionWait(float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:UpdateScriptActionWait", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void TimeHourChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:TimeHourChanged", 0)
            UE_CALL_FUNCTION()
        }
        void StopSimpleAnimMontage(float InBlendOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:StopSimpleAnimMontage", 4)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartDynamicDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:StartDynamicDead", 0)
            UE_CALL_FUNCTION()
        }
        static void SetupCharacterMesh(USkeletalMeshComponent* InMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetupCharacterMesh", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacter")
            UE_COPY_PROPERTY_CUSTOM(InMesh, USkeletalMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetupAttachStaticMesh(UStaticMeshComponent* InMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetupAttachStaticMesh", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacter")
            UE_COPY_PROPERTY_CUSTOM(InMesh, UStaticMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetupAttachSkeletalMesh(USkeletalMeshComponent* InMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetupAttachSkeletalMesh", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacter")
            UE_COPY_PROPERTY_CUSTOM(InMesh, USkeletalMeshComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetSimpleSystemMessage(FString& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetSimpleSystemMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSafeFolderPath(FName& NewFolderPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetSafeFolderPath", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFolderPath, FName, 0x0)
        }
        void SetSafeActorLabel(FString& InNewActorLabel, bool InMarkDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetSafeActorLabel", 17)
            UE_COPY_PROPERTY_CUSTOM(InNewActorLabel, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMarkDirty, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetRotationRateYaw(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetRotationRateYaw", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhase(FName KeyName, int32 PhaseNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetPhase", 12)
            UE_COPY_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PhaseNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFarmWeaponMesh(USkeletalMesh* SkeletalMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetFarmWeaponMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDebugMoveDisable(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetDebugMoveDisable", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterMode(ECharacterMode InMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetCharacterMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InMode, ECharacterMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleEvent(bool bSetBattleEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetBattleEvent", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetBattleEvent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void setAnimEyeForceClose(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:setAnimEyeForceClose", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAddStatusEffectForBattleEvent(FString& InCharStatusEffectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SetAddStatusEffectForBattleEvent", 16)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SearchScriptActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:SearchScriptActor", 0)
            UE_CALL_FUNCTION()
        }
        void ResetRotationRateYaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:ResetRotationRateYaw", 0)
            UE_CALL_FUNCTION()
        }
        void PlaySimpleAnimMontage(UAnimMontage* InMontage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:PlaySimpleAnimMontage", 8)
            UE_COPY_PROPERTY_CUSTOM(InMontage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayJobChangeEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:PlayJobChangeEffect", 0)
            UE_CALL_FUNCTION()
        }
        void OnSensingSee(APawn* InPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:OnSensingSee", 8)
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSensingHear(APawn* InInstigator, FVector& InLocation, float InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:OnSensingHear", 24)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVolume, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
        }
        void OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:OnHit", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
        void OnFinishedDynamicDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:OnFinishedDynamicDead", 0)
            UE_CALL_FUNCTION()
        }
        void KillMySelf()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:KillMySelf", 0)
            UE_CALL_FUNCTION()
        }
        void JumpSectionSimpleAnimMontage(FName InSection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:JumpSectionSimpleAnimMontage", 8)
            UE_COPY_PROPERTY_CUSTOM(InSection, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsScript()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsScript", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool isRootMotionActiveLow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:isRootMotionActiveLow", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool isRootMotionActiveHigh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:isRootMotionActiveHigh", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool isRootMotionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:isRootMotionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInsideView(FVector InTargetPos, float InDegRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsInsideView", 17)
            UE_COPY_VECTOR(InTargetPos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDegRange, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFieldActionEnable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsFieldActionEnable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFarmActionMontagePlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsFarmActionMontagePlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFarmActionEnable(bool bCheckPlayMontage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsFarmActionEnable", 2)
            UE_COPY_PROPERTY_CUSTOM(bCheckPlayMontage, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsFallASleeping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsFallASleeping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool isCommonAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:isCommonAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBattleEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsBattleEvent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnimMontagePlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:IsAnimMontagePlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InputVehicle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputVehicle", 0)
            UE_CALL_FUNCTION()
        }
        void InputTurnAtRateMouse(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputTurnAtRateMouse", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputTurnAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputTurnAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputSprintReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSprintReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputSprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSprint", 0)
            UE_CALL_FUNCTION()
        }
        void InputSpecial2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSpecial2", 0)
            UE_CALL_FUNCTION()
        }
        void InputSpecial1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSpecial1", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillUReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillUReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillU", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillRReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillRReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillR", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillLReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillLReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillL", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillBReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillBReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputSkillB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputSkillB", 0)
            UE_CALL_FUNCTION()
        }
        void InputPetAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputPetAction", 0)
            UE_CALL_FUNCTION()
        }
        void InputMoveRight(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputMoveRight", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputMoveForward(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputMoveForward", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputLookUpAtRateMouse(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputLookUpAtRateMouse", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputLookUpAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputLookUpAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputLockOnPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputLockOnPrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputLockOnNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputLockOnNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputLockOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputLockOn", 0)
            UE_CALL_FUNCTION()
        }
        void InputJump()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputJump", 0)
            UE_CALL_FUNCTION()
        }
        void InputJobU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputJobU", 0)
            UE_CALL_FUNCTION()
        }
        void InputJobR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputJobR", 0)
            UE_CALL_FUNCTION()
        }
        void InputJobL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputJobL", 0)
            UE_CALL_FUNCTION()
        }
        void InputJobB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputJobB", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemUse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputItemUse", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemSelectPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputItemSelectPrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemSelectNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputItemSelectNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemPagePrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputItemPagePrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputItemPageNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputItemPageNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolU", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolShiftReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolShiftReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolShift", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolR", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolL", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmToolD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmToolD", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmFacilityRotR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmFacilityRotR", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmFacilityRotL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmFacilityRotL", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction4Released()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction4Released", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction4()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction4", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction3Released()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction3Released", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction3()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction3", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction2Released()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction2Released", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction2", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction1Released()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction1Released", 0)
            UE_CALL_FUNCTION()
        }
        void InputFarmAction1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputFarmAction1", 0)
            UE_CALL_FUNCTION()
        }
        void InputDodge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDodge", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugSprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugSprint", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugSpawnSkeletalMeshSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugSpawnSkeletalMeshSpawn", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugSpawnSkeletalMeshPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugSpawnSkeletalMeshPrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugSpawnSkeletalMeshNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugSpawnSkeletalMeshNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugSpawnSkeletalMeshDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugSpawnSkeletalMeshDestroy", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerSkeletalMeshPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerSkeletalMeshPrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerSkeletalMeshNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerSkeletalMeshNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerSkeletalMeshClear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerSkeletalMeshClear", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerSkeletalMeshChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerSkeletalMeshChange", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerClimbHighReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerClimbHighReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugPlayerClimbHigh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugPlayerClimbHigh", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugControlModeReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugControlModeReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugControlModePrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugControlModePrev", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugControlModeNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugControlModeNext", 0)
            UE_CALL_FUNCTION()
        }
        void InputDebugControlMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputDebugControlMode", 0)
            UE_CALL_FUNCTION()
        }
        void InputCameraReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputCameraReset", 0)
            UE_CALL_FUNCTION()
        }
        void InputButtonShiftReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputButtonShiftReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputButtonShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputButtonShift", 0)
            UE_CALL_FUNCTION()
        }
        void InputAttackReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputAttackReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputAttack", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputActionReleased", 0)
            UE_CALL_FUNCTION()
        }
        void InputAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InputAction", 0)
            UE_CALL_FUNCTION()
        }
        void InitPatrolPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:InitPatrolPoint", 0)
            UE_CALL_FUNCTION()
        }
        FString GetUID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetUID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        AShinsenCharacter* GetPlayerTargetForFriendBatlleMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetPlayerTargetForFriendBatlleMode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        int32 GetPhase(FName KeyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetPhase", 12)
            UE_COPY_PROPERTY_CUSTOM(KeyName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        ANavigationData* GetNavDataForAgentName(FName AgentName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetNavDataForAgentName", 16)
            UE_COPY_PROPERTY_CUSTOM(AgentName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANavigationData*, 0x8)
        }
        FVector GetFarmActionTargetPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetFarmActionTargetPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetEnableGreetVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetEnableGreetVoice", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetCharID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetCharID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UAnimInstance* GetAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:GetAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        void FarmActionCommon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:FarmActionCommon", 0)
            UE_CALL_FUNCTION()
        }
        void EnableGreetVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:EnableGreetVoice", 0)
            UE_CALL_FUNCTION()
        }
        void DisableGreetVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:DisableGreetVoice", 0)
            UE_CALL_FUNCTION()
        }
        void DeferInputStopOfMovementUntilNextFrame(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:DeferInputStopOfMovementUntilNextFrame", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearStatusForFallASleep(bool bClearStatusEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:ClearStatusForFallASleep", 1)
            UE_COPY_PROPERTY_CUSTOM(bClearStatusEffect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearFarmActionChargeEffect(bool bStopSe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:ClearFarmActionChargeEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(bStopSe, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CheckPressActionEx2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:CheckPressActionEx2", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CheckPressActionEx1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:CheckPressActionEx1", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CheckPressActionButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:CheckPressActionButton", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BlendJumpSectionSimpleAnimMontage(FName InSection, float InBlendOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:BlendJumpSectionSimpleAnimMontage", 12)
            UE_COPY_PROPERTY_CUSTOM(InSection, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 AddFieldActionItem(FString& ItemId, int32 addNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:AddFieldActionItem", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(addNum, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAccessory(FAccessory Accessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:AddAccessory", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Accessory.SlotMax, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAccessoryEffect>, Accessory.Slots, 0x0, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        void AccelerationRotationYaw(float Time, float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacter:AccelerationRotationYaw", 8)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
