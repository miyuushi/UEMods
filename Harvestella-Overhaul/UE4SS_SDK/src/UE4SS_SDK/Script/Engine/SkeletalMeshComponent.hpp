#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimationMode.hpp>
#include <UE4SS_SDK/Script/Engine/ECustomBoneAttributeLookup.hpp>
#include <UE4SS_SDK/Script/Engine/EKinematicBonesUpdateToPhysics.hpp>
#include <UE4SS_SDK/Script/Engine/EPhysicsTransformUpdateMode.hpp>
#include <UE4SS_SDK/Script/Engine/ETeleportType.hpp>
#include <UE4SS_SDK/Script/Engine/PoseSnapshot.hpp>
#include <UE4SS_SDK/Script/Engine/SingleAnimationPlayData.hpp>
#include <UE4SS_SDK/Script/Engine/SkinnedMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimInstance;
    class UAnimationAsset;
    class UBodySetup;
    class UClothingSimulationFactory;
    class UClothingSimulationInteractor;
    class UObject;

    // Super Size: 0x6A0
    // Size: 0xED0 (unaligned: 0xED0, alignment: 0x10)
    class RC_UE4SS_SDK_API USkeletalMeshComponent : public WSDK::USkinnedMeshComponent
    {
    public:
        // Properties.
        UClass* AnimBlueprintGeneratedClass{}; // 0x6A0
        TSubclassOf<UAnimInstance> AnimClass{}; // 0x6A8
        UAnimInstance* AnimScriptInstance{}; // 0x6B0
        UAnimInstance* PostProcessAnimInstance{}; // 0x6B8
        FSingleAnimationPlayData AnimationData{}; // 0x6C0
        uint8 padding_1[0x10]{}; // 0x6D8
        FVector RootBoneTranslation{}; // 0x6E8
        FVector LineCheckBoundsScale{}; // 0x6F4
        uint8 padding_2[0x30]{}; // 0x700
        TArray<UAnimInstance*> LinkedInstances{}; // 0x730
        TArray<FTransform> CachedBoneSpaceTransforms{}; // 0x740
        TArray<FTransform> CachedComponentSpaceTransforms{}; // 0x750
        uint8 padding_3[0x150]{}; // 0x760
        float GlobalAnimRateScale{}; // 0x8B0
        TEnumAsByte<EKinematicBonesUpdateToPhysics::Type> KinematicBonesUpdateType{}; // 0x8B4
        TEnumAsByte<EPhysicsTransformUpdateMode::Type> PhysicsTransformUpdateMode{}; // 0x8B5
        uint8 padding_4[0x1]{}; // 0x8B6
        TEnumAsByte<EAnimationMode::Type> AnimationMode{}; // 0x8B7
        uint8 padding_5[0x1]{}; // 0x8B8
        uint8 bDisablePostProcessBlueprint : 1{}; // 0x8B9 (0x1)
        uint8 padding_6 : 1{}; // 0x8B9 (0x2)
        uint8 bUpdateOverlapsOnAnimationFinalize : 1{}; // 0x8B9 (0x4)
        uint8 padding_7 : 1{}; // 0x8B9 (0x8)
        uint8 bHasValidBodies : 1{}; // 0x8B9 (0x10)
        uint8 bBlendPhysics : 1{}; // 0x8B9 (0x20)
        uint8 bEnablePhysicsOnDedicatedServer : 1{}; // 0x8B9 (0x40)
        uint8 bUpdateJointsFromAnimation : 1{}; // 0x8B9 (0x80)
        uint8 bDisableClothSimulation : 1{}; // 0x8BA (0x1)
        uint8 padding_8 : 1{}; // 0x8BA (0x2)
        uint8 padding_9 : 1{}; // 0x8BA (0x4)
        uint8 padding_10 : 1{}; // 0x8BA (0x8)
        uint8 padding_11 : 1{}; // 0x8BA (0x10)
        uint8 padding_12 : 1{}; // 0x8BA (0x20)
        uint8 padding_13 : 1{}; // 0x8BA (0x40)
        uint8 padding_14 : 1{}; // 0x8BA (0x80)
        uint8 padding_15[0x5]{}; // 0x8BB
        uint8 padding_16 : 1{}; // 0x8C0 (0x1)
        uint8 bDisableRigidBodyAnimNode : 1{}; // 0x8C0 (0x2)
        uint8 bAllowAnimCurveEvaluation : 1{}; // 0x8C0 (0x4)
        uint8 bDisableAnimCurves : 1{}; // 0x8C0 (0x8)
        uint8 padding_17 : 1{}; // 0x8C0 (0x10)
        uint8 padding_18 : 1{}; // 0x8C0 (0x20)
        uint8 padding_19 : 1{}; // 0x8C0 (0x40)
        uint8 bCollideWithEnvironment : 1{}; // 0x8C0 (0x80)
        uint8 bCollideWithAttachedChildren : 1{}; // 0x8C1 (0x1)
        uint8 bLocalSpaceSimulation : 1{}; // 0x8C1 (0x2)
        uint8 bResetAfterTeleport : 1{}; // 0x8C1 (0x4)
        uint8 padding_20 : 1{}; // 0x8C1 (0x8)
        uint8 bDeferKinematicBoneUpdate : 1{}; // 0x8C1 (0x10)
        uint8 bNoSkeletonUpdate : 1{}; // 0x8C1 (0x20)
        uint8 bPauseAnims : 1{}; // 0x8C1 (0x40)
        uint8 bUseRefPoseOnInitAnim : 1{}; // 0x8C1 (0x80)
        uint8 bEnablePerPolyCollision : 1{}; // 0x8C2 (0x1)
        uint8 bForceRefpose : 1{}; // 0x8C2 (0x2)
        uint8 bOnlyAllowAutonomousTickPose : 1{}; // 0x8C2 (0x4)
        uint8 bIsAutonomousTickPose : 1{}; // 0x8C2 (0x8)
        uint8 bOldForceRefPose : 1{}; // 0x8C2 (0x10)
        uint8 bShowPrePhysBones : 1{}; // 0x8C2 (0x20)
        uint8 bRequiredBonesUpToDate : 1{}; // 0x8C2 (0x40)
        uint8 bAnimTreeInitialised : 1{}; // 0x8C2 (0x80)
        uint8 bIncludeComponentLocationIntoBounds : 1{}; // 0x8C3 (0x1)
        uint8 bEnableLineCheckWithBounds : 1{}; // 0x8C3 (0x2)
        uint8 bPropagateCurvesToSlaves : 1{}; // 0x8C3 (0x4)
        uint8 bSkipKinematicUpdateWhenInterpolating : 1{}; // 0x8C3 (0x8)
        uint8 bSkipBoundsUpdateWhenInterpolating : 1{}; // 0x8C3 (0x10)
        uint8 padding_21 : 1{}; // 0x8C3 (0x20)
        uint8 padding_22 : 1{}; // 0x8C3 (0x40)
        uint8 bNeedsQueuedAnimEventsDispatched : 1{}; // 0x8C3 (0x80)
        uint8 padding_23[0x2]{}; // 0x8C4
        uint16 CachedAnimCurveUidVersion{}; // 0x8C6
        float ClothBlendWeight{}; // 0x8C8
        bool bWaitForParallelClothTask{}; // 0x8CC
        uint8 padding_24[0x3]{}; // 0x8CD
        TArray<FName> DisallowedAnimCurves{}; // 0x8D0
        UBodySetup* BodySetup{}; // 0x8E0
        uint8 padding_25[0x8]{}; // 0x8E8
        FMulticastScriptDelegate OnConstraintBroken{}; // 0x8F0
        TSubclassOf<UClothingSimulationFactory> ClothingSimulationFactory{}; // 0x900
        uint8 padding_26[0xD0]{}; // 0x908
        float TeleportDistanceThreshold{}; // 0x9D8
        float TeleportRotationThreshold{}; // 0x9DC
        uint8 padding_27[0x8]{}; // 0x9E0
        uint32 LastPoseTickFrame{}; // 0x9E8
        uint8 padding_28[0x54]{}; // 0x9EC
        UClothingSimulationInteractor* ClothingInteractor{}; // 0xA40
        uint8 padding_29[0xC8]{}; // 0xA48
        FMulticastScriptDelegate OnAnimInitialized{}; // 0xB10
        uint8 padding_30[0x3B0]{}; // 0xB20

        // Functions.
        void UnlinkAnimClassLayers(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:UnlinkAnimClassLayers", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnbindClothFromMasterPoseComponent(bool bRestoreSimulationSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:UnbindClothFromMasterPoseComponent", 1)
            UE_COPY_PROPERTY_CUSTOM(bRestoreSimulationSpace, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleDisablePostProcessBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ToggleDisablePostProcessBlueprint", 0)
            UE_CALL_FUNCTION()
        }
        void TermBodiesBelow(FName ParentBoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:TermBodiesBelow", 8)
            UE_COPY_PROPERTY_CUSTOM(ParentBoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SuspendClothingSimulation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SuspendClothingSimulation", 0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SnapshotPose(FPoseSnapshot& Snapshot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SnapshotPose", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Snapshot, FPoseSnapshot, 0x0)
        }
        void SetUpdateClothInEditor(bool NewUpdateState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetUpdateClothInEditor", 1)
            UE_COPY_PROPERTY_CUSTOM(NewUpdateState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUpdateAnimationInEditor(bool NewUpdateState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetUpdateAnimationInEditor", 1)
            UE_COPY_PROPERTY_CUSTOM(NewUpdateState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTeleportRotationThreshold(float Threshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetTeleportRotationThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTeleportDistanceThreshold(float Threshold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetTeleportDistanceThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(Threshold, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPosition(float InPos, bool bFireNotifies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetPosition", 5)
            UE_COPY_PROPERTY_CUSTOM(InPos, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFireNotifies, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlayRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetPlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhysicsBlendWeight(float PhysicsBlendWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetPhysicsBlendWeight", 4)
            UE_COPY_PROPERTY_CUSTOM(PhysicsBlendWeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNotifyRigidBodyCollisionBelow(bool bNewNotifyRigidBodyCollision, FName BoneName, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetNotifyRigidBodyCollisionBelow", 13)
            UE_COPY_PROPERTY_CUSTOM(bNewNotifyRigidBodyCollision, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMorphTarget(FName MorphTargetName, float Value, bool bRemoveZeroWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetMorphTarget", 13)
            UE_COPY_PROPERTY_CUSTOM(MorphTargetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRemoveZeroWeight, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetEnablePhysicsBlending(bool bNewBlendPhysics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetEnablePhysicsBlending", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewBlendPhysics, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableGravityOnAllBodiesBelow(bool bEnableGravity, FName BoneName, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetEnableGravityOnAllBodiesBelow", 13)
            UE_COPY_PROPERTY_CUSTOM(bEnableGravity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetEnableBodyGravity(bool bEnableGravity, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetEnableBodyGravity", 12)
            UE_COPY_PROPERTY_CUSTOM(bEnableGravity, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDisablePostProcessBlueprint(bool bInDisablePostProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetDisablePostProcessBlueprint", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisablePostProcess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDisableAnimCurves(bool bInDisableAnimCurves)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetDisableAnimCurves", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisableAnimCurves, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetConstraintProfileForAll(FName ProfileName, bool bDefaultIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetConstraintProfileForAll", 9)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDefaultIfNotFound, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetConstraintProfile(FName JointName, FName ProfileName, bool bDefaultIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetConstraintProfile", 17)
            UE_COPY_PROPERTY_CUSTOM(JointName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProfileName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDefaultIfNotFound, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetClothMaxDistanceScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetClothMaxDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBodyNotifyRigidBodyCollision(bool bNewNotifyRigidBodyCollision, FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetBodyNotifyRigidBodyCollision", 12)
            UE_COPY_PROPERTY_CUSTOM(bNewNotifyRigidBodyCollision, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAnimClass(UClass* NewClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAnimClass", 8)
            UE_COPY_PROPERTY_CUSTOM(NewClass, UClass*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimationMode(TEnumAsByte<EAnimationMode::Type> InAnimationMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAnimationMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InAnimationMode, TEnumAsByte<EAnimationMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimation(UAnimationAsset* NewAnimToPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(NewAnimToPlay, UAnimationAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAngularLimits(FName InBoneName, float Swing1LimitAngle, float TwistLimitAngle, float Swing2LimitAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAngularLimits", 20)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Swing1LimitAngle, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TwistLimitAngle, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Swing2LimitAngle, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetAllowRigidBodyAnimNode(bool bInAllow, bool bReinitAnim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllowRigidBodyAnimNode", 2)
            UE_COPY_PROPERTY_CUSTOM(bInAllow, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bReinitAnim, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetAllowedAnimCurvesEvaluation(TArray<FName>& List, bool bAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllowedAnimCurvesEvaluation", 17)
            UE_COPY_PROPERTY_CUSTOM(bAllow, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(List, TArray<FName>, 0x0)
        }
        void SetAllowAnimCurveEvaluation(bool bInAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllowAnimCurveEvaluation", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAllow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllMotorsAngularVelocityDrive(bool bEnableSwingDrive, bool bEnableTwistDrive, bool bSkipCustomPhysicsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllMotorsAngularVelocityDrive", 3)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetAllMotorsAngularPositionDrive(bool bEnableSwingDrive, bool bEnableTwistDrive, bool bSkipCustomPhysicsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllMotorsAngularPositionDrive", 3)
            UE_COPY_PROPERTY_CUSTOM(bEnableSwingDrive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnableTwistDrive, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetAllMotorsAngularDriveParams(float InSpring, float InDamping, float InForceLimit, bool bSkipCustomPhysicsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllMotorsAngularDriveParams", 13)
            UE_COPY_PROPERTY_CUSTOM(InSpring, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDamping, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InForceLimit, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetAllBodiesSimulatePhysics(bool bNewSimulate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllBodiesSimulatePhysics", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewSimulate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllBodiesPhysicsBlendWeight(float PhysicsBlendWeight, bool bSkipCustomPhysicsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllBodiesPhysicsBlendWeight", 5)
            UE_COPY_PROPERTY_CUSTOM(PhysicsBlendWeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAllBodiesBelowSimulatePhysics(FName& InBoneName, bool bNewSimulate, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllBodiesBelowSimulatePhysics", 10)
            UE_COPY_PROPERTY_CUSTOM(bNewSimulate, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBoneName, FName, 0x0)
        }
        void SetAllBodiesBelowPhysicsBlendWeight(FName& InBoneName, float PhysicsBlendWeight, bool bSkipCustomPhysicsType, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:SetAllBodiesBelowPhysicsBlendWeight", 14)
            UE_COPY_PROPERTY_CUSTOM(PhysicsBlendWeight, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBoneName, FName, 0x0)
        }
        void ResumeClothingSimulation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ResumeClothingSimulation", 0)
            UE_CALL_FUNCTION()
        }
        void ResetClothTeleportMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ResetClothTeleportMode", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAnimInstanceDynamics(ETeleportType InTeleportType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ResetAnimInstanceDynamics", 1)
            UE_COPY_PROPERTY_CUSTOM(InTeleportType, ETeleportType, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetAllowedAnimCurveEvaluation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ResetAllowedAnimCurveEvaluation", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAllBodiesSimulatePhysics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ResetAllBodiesSimulatePhysics", 0)
            UE_CALL_FUNCTION()
        }
        void PlayAnimation(UAnimationAsset* NewAnimToPlay, bool bLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:PlayAnimation", 9)
            UE_COPY_PROPERTY_CUSTOM(NewAnimToPlay, UAnimationAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Play(bool bLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:Play", 1)
            UE_COPY_PROPERTY_CUSTOM(bLooping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverrideAnimationData(UAnimationAsset* InAnimToPlay, bool bIsLooping, bool bIsPlaying, float Position, float PlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:OverrideAnimationData", 20)
            UE_COPY_PROPERTY_CUSTOM(InAnimToPlay, UAnimationAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsLooping, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsPlaying, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(Position, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(PlayRate, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void LinkAnimGraphByTag(FName InTag, TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:LinkAnimGraphByTag", 16)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x8)
            UE_CALL_FUNCTION()
        }
        void LinkAnimClassLayers(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:LinkAnimClassLayers", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool K2_GetClosestPointOnPhysicsAsset(FVector& WorldPosition, FVector& ClosestWorldPosition, FVector& Normal, FName& BoneName, float& Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:K2_GetClosestPointOnPhysicsAsset", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldPosition, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ClosestWorldPosition, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normal, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x2C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsClothingSimulationSuspended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:IsClothingSimulationSuspended", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBodyGravityEnabled(FName BoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:IsBodyGravityEnabled", 9)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasValidAnimationInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:HasValidAnimationInstance", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetTeleportRotationThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetTeleportRotationThreshold", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetTeleportDistanceThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetTeleportDistanceThreshold", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetStringAttribute_Ref(FName& BoneName, FName& AttributeName, FString& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetStringAttribute_Ref", 34)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        bool GetStringAttribute(FName& BoneName, FName& AttributeName, FString& DefaultValue, FString& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetStringAttribute", 50)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
        FVector GetSkeletalCenterOfMass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetSkeletalCenterOfMass", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UAnimInstance* GetPostProcessInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetPostProcessInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        float GetPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetPosition", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPlayRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetPlayRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMorphTarget(FName MorphTargetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetMorphTarget", 12)
            UE_COPY_PROPERTY_CUSTOM(MorphTargetName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        UAnimInstance* GetLinkedAnimLayerInstanceByGroup(FName InGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetLinkedAnimLayerInstanceByGroup", 16)
            UE_COPY_PROPERTY_CUSTOM(InGroup, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        UAnimInstance* GetLinkedAnimLayerInstanceByClass(TSubclassOf<UAnimInstance> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetLinkedAnimLayerInstanceByClass", 16)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<UAnimInstance>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        void GetLinkedAnimGraphInstancesByTag(FName InTag, TArray<UAnimInstance*>& OutLinkedInstances)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetLinkedAnimGraphInstancesByTag", 24)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLinkedInstances, TArray<UAnimInstance*>, 0x8)
        }
        UAnimInstance* GetLinkedAnimGraphInstanceByTag(FName InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetLinkedAnimGraphInstanceByTag", 16)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x8)
        }
        bool GetIntegerAttribute_Ref(FName& BoneName, FName& AttributeName, int32& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetIntegerAttribute_Ref", 22)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        bool GetIntegerAttribute(FName& BoneName, FName& AttributeName, int32 DefaultValue, int32& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetIntegerAttribute", 26)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool GetFloatAttribute_Ref(FName& BoneName, FName& AttributeName, float& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetFloatAttribute_Ref", 22)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        bool GetFloatAttribute(FName& BoneName, FName& AttributeName, float DefaultValue, float& OutValue, ECustomBoneAttributeLookup LookupType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetFloatAttribute", 26)
            UE_COPY_PROPERTY_CUSTOM(DefaultValue, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LookupType, ECustomBoneAttributeLookup, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool GetDisablePostProcessBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetDisablePostProcessBlueprint", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetDisableAnimCurves()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetDisableAnimCurves", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetCurrentJointAngles(FName InBoneName, float& Swing1Angle, float& TwistAngle, float& Swing2Angle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetCurrentJointAngles", 20)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Swing1Angle, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(TwistAngle, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Swing2Angle, float, 0x10)
        }
        float GetClothMaxDistanceScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetClothMaxDistanceScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UClothingSimulationInteractor* GetClothingSimulationInteractor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetClothingSimulationInteractor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClothingSimulationInteractor*, 0x0)
        }
        float GetBoneMass(FName BoneName, bool bScaleMass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetBoneMass", 16)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bScaleMass, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        UAnimInstance* GetAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimInstance*, 0x0)
        }
        UClass* GetAnimClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetAnimClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x0)
        }
        TEnumAsByte<EAnimationMode::Type> GetAnimationMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetAnimationMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EAnimationMode::Type>, 0x0)
        }
        bool GetAllowRigidBodyAnimNode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetAllowRigidBodyAnimNode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAllowedAnimCurveEvaluate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:GetAllowedAnimCurveEvaluate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ForceClothNextUpdateTeleportAndReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ForceClothNextUpdateTeleportAndReset", 0)
            UE_CALL_FUNCTION()
        }
        void ForceClothNextUpdateTeleport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ForceClothNextUpdateTeleport", 0)
            UE_CALL_FUNCTION()
        }
        FName FindConstraintBoneName(int32 ConstraintIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:FindConstraintBoneName", 12)
            UE_COPY_PROPERTY_CUSTOM(ConstraintIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x4)
        }
        void ClearMorphTargets()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:ClearMorphTargets", 0)
            UE_CALL_FUNCTION()
        }
        void BreakConstraint(FVector Impulse, FVector HitLocation, FName InBoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:BreakConstraint", 32)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_VECTOR(HitLocation, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InBoneName, FName, 0x18)
            UE_CALL_FUNCTION()
        }
        void BindClothToMasterPoseComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:BindClothToMasterPoseComponent", 0)
            UE_CALL_FUNCTION()
        }
        void AllowAnimCurveEvaluation(FName NameOfCurve, bool bAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:AllowAnimCurveEvaluation", 9)
            UE_COPY_PROPERTY_CUSTOM(NameOfCurve, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAllow, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddImpulseToAllBodiesBelow(FVector Impulse, FName BoneName, bool bVelChange, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:AddImpulseToAllBodiesBelow", 22)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bVelChange, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void AddForceToAllBodiesBelow(FVector Force, FName BoneName, bool bAccelChange, bool bIncludeSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:AddForceToAllBodiesBelow", 22)
            UE_COPY_VECTOR(Force, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAccelChange, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSelf, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void AccumulateAllBodiesBelowPhysicsBlendWeight(FName& InBoneName, float AddPhysicsBlendWeight, bool bSkipCustomPhysicsType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshComponent:AccumulateAllBodiesBelowPhysicsBlendWeight", 13)
            UE_COPY_PROPERTY_CUSTOM(AddPhysicsBlendWeight, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSkipCustomPhysicsType, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InBoneName, FName, 0x0)
        }
    };


}
