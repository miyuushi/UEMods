#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponentPostPhysicsTickFunction.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/ENetworkSmoothingMode.hpp>
#include <UE4SS_SDK/Script/Engine/FindFloorResult.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/NavAvoidanceMask.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionMovementParams.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceGroup.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class UPrimitiveComponent;
    class USceneComponent;

    // Super Size: 0x138
    // Size: 0xAF0 (unaligned: 0xAF0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCharacterMovementComponent : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x138
        ACharacter* CharacterOwner{}; // 0x148
        float GravityScale{}; // 0x150
        float MaxStepHeight{}; // 0x154
        float JumpZVelocity{}; // 0x158
        float JumpOffJumpZFactor{}; // 0x15C
        float WalkableFloorAngle{}; // 0x160
        float WalkableFloorZ{}; // 0x164
        TEnumAsByte<EMovementMode> MovementMode{}; // 0x168
        uint8 CustomMovementMode{}; // 0x169
        ENetworkSmoothingMode NetworkSmoothingMode{}; // 0x16A
        uint8 padding_2[0x1]{}; // 0x16B
        float GroundFriction{}; // 0x16C
        uint8 padding_3[0x1C]{}; // 0x170
        float MaxWalkSpeed{}; // 0x18C
        float MaxWalkSpeedCrouched{}; // 0x190
        float MaxSwimSpeed{}; // 0x194
        float MaxFlySpeed{}; // 0x198
        float MaxCustomMovementSpeed{}; // 0x19C
        float MaxAcceleration{}; // 0x1A0
        float MinAnalogWalkSpeed{}; // 0x1A4
        float BrakingFrictionFactor{}; // 0x1A8
        float BrakingFriction{}; // 0x1AC
        float BrakingSubStepTime{}; // 0x1B0
        float BrakingDecelerationWalking{}; // 0x1B4
        float BrakingDecelerationFalling{}; // 0x1B8
        float BrakingDecelerationSwimming{}; // 0x1BC
        float BrakingDecelerationFlying{}; // 0x1C0
        float AirControl{}; // 0x1C4
        float AirControlBoostMultiplier{}; // 0x1C8
        float AirControlBoostVelocityThreshold{}; // 0x1CC
        float FallingLateralFriction{}; // 0x1D0
        float CrouchedHalfHeight{}; // 0x1D4
        float Buoyancy{}; // 0x1D8
        float PerchRadiusThreshold{}; // 0x1DC
        float PerchAdditionalHeight{}; // 0x1E0
        FRotator RotationRate{}; // 0x1E4
        uint8 bUseSeparateBrakingFriction : 1{}; // 0x1F0 (0x1)
        uint8 bApplyGravityWhileJumping : 1{}; // 0x1F0 (0x2)
        uint8 bUseControllerDesiredRotation : 1{}; // 0x1F0 (0x4)
        uint8 bOrientRotationToMovement : 1{}; // 0x1F0 (0x8)
        uint8 bSweepWhileNavWalking : 1{}; // 0x1F0 (0x10)
        uint8 padding_4 : 1{}; // 0x1F0 (0x20)
        uint8 bMovementInProgress : 1{}; // 0x1F0 (0x40)
        uint8 bEnableScopedMovementUpdates : 1{}; // 0x1F0 (0x80)
        uint8 bEnableServerDualMoveScopedMovementUpdates : 1{}; // 0x1F1 (0x1)
        uint8 bForceMaxAccel : 1{}; // 0x1F1 (0x2)
        uint8 bRunPhysicsWithNoController : 1{}; // 0x1F1 (0x4)
        uint8 bForceNextFloorCheck : 1{}; // 0x1F1 (0x8)
        uint8 bShrinkProxyCapsule : 1{}; // 0x1F1 (0x10)
        uint8 bCanWalkOffLedges : 1{}; // 0x1F1 (0x20)
        uint8 bCanWalkOffLedgesWhenCrouching : 1{}; // 0x1F1 (0x40)
        uint8 padding_5 : 1{}; // 0x1F1 (0x80)
        uint8 padding_6 : 1{}; // 0x1F2 (0x1)
        uint8 bNetworkSkipProxyPredictionOnNetUpdate : 1{}; // 0x1F2 (0x2)
        uint8 bNetworkAlwaysReplicateTransformUpdateTimestamp : 1{}; // 0x1F2 (0x4)
        uint8 bDeferUpdateMoveComponent : 1{}; // 0x1F2 (0x8)
        uint8 bEnablePhysicsInteraction : 1{}; // 0x1F2 (0x10)
        uint8 bTouchForceScaledToMass : 1{}; // 0x1F2 (0x20)
        uint8 bPushForceScaledToMass : 1{}; // 0x1F2 (0x40)
        uint8 bPushForceUsingZOffset : 1{}; // 0x1F2 (0x80)
        uint8 bScalePushForceToVelocity : 1{}; // 0x1F3 (0x1)
        uint8 padding_7 : 1{}; // 0x1F3 (0x2)
        uint8 padding_8 : 1{}; // 0x1F3 (0x4)
        uint8 padding_9 : 1{}; // 0x1F3 (0x8)
        uint8 padding_10 : 1{}; // 0x1F3 (0x10)
        uint8 padding_11 : 1{}; // 0x1F3 (0x20)
        uint8 padding_12 : 1{}; // 0x1F3 (0x40)
        uint8 padding_13 : 1{}; // 0x1F3 (0x80)
        uint8 padding_14[0x4]{}; // 0x1F4
        USceneComponent* DeferredUpdatedMoveComponent{}; // 0x1F8
        float MaxOutOfWaterStepHeight{}; // 0x200
        float OutofWaterZ{}; // 0x204
        float Mass{}; // 0x208
        float StandingDownwardForceScale{}; // 0x20C
        float InitialPushForceFactor{}; // 0x210
        float PushForceFactor{}; // 0x214
        float PushForcePointZOffsetFactor{}; // 0x218
        float TouchForceFactor{}; // 0x21C
        float MinTouchForce{}; // 0x220
        float MaxTouchForce{}; // 0x224
        float RepulsionForce{}; // 0x228
        FVector Acceleration{}; // 0x22C
        uint8 padding_15[0x8]{}; // 0x238
        FQuat LastUpdateRotation{}; // 0x240
        FVector LastUpdateLocation{}; // 0x250
        FVector LastUpdateVelocity{}; // 0x25C
        float ServerLastTransformUpdateTimeStamp{}; // 0x268
        float ServerLastClientGoodMoveAckTime{}; // 0x26C
        float ServerLastClientAdjustmentTime{}; // 0x270
        FVector PendingImpulseToApply{}; // 0x274
        FVector PendingForceToApply{}; // 0x280
        float AnalogInputModifier{}; // 0x28C
        uint8 padding_16[0xC]{}; // 0x290
        float MaxSimulationTimeStep{}; // 0x29C
        int32 MaxSimulationIterations{}; // 0x2A0
        int32 MaxJumpApexAttemptsPerSimulation{}; // 0x2A4
        float MaxDepenetrationWithGeometry{}; // 0x2A8
        float MaxDepenetrationWithGeometryAsProxy{}; // 0x2AC
        float MaxDepenetrationWithPawn{}; // 0x2B0
        float MaxDepenetrationWithPawnAsProxy{}; // 0x2B4
        float NetworkSimulatedSmoothLocationTime{}; // 0x2B8
        float NetworkSimulatedSmoothRotationTime{}; // 0x2BC
        float ListenServerNetworkSimulatedSmoothLocationTime{}; // 0x2C0
        float ListenServerNetworkSimulatedSmoothRotationTime{}; // 0x2C4
        float NetProxyShrinkRadius{}; // 0x2C8
        float NetProxyShrinkHalfHeight{}; // 0x2CC
        float NetworkMaxSmoothUpdateDistance{}; // 0x2D0
        float NetworkNoSmoothUpdateDistance{}; // 0x2D4
        float NetworkMinTimeBetweenClientAckGoodMoves{}; // 0x2D8
        float NetworkMinTimeBetweenClientAdjustments{}; // 0x2DC
        float NetworkMinTimeBetweenClientAdjustmentsLargeCorrection{}; // 0x2E0
        float NetworkLargeClientCorrectionDistance{}; // 0x2E4
        float LedgeCheckThreshold{}; // 0x2E8
        float JumpOutOfWaterPitch{}; // 0x2EC
        FFindFloorResult CurrentFloor{}; // 0x2F0
        TEnumAsByte<EMovementMode> DefaultLandMovementMode{}; // 0x384
        TEnumAsByte<EMovementMode> DefaultWaterMovementMode{}; // 0x385
        TEnumAsByte<EMovementMode> GroundMovementMode{}; // 0x386
        uint8 bMaintainHorizontalGroundVelocity : 1{}; // 0x387 (0x1)
        uint8 bImpartBaseVelocityX : 1{}; // 0x387 (0x2)
        uint8 bImpartBaseVelocityY : 1{}; // 0x387 (0x4)
        uint8 bImpartBaseVelocityZ : 1{}; // 0x387 (0x8)
        uint8 bImpartBaseAngularVelocity : 1{}; // 0x387 (0x10)
        uint8 bJustTeleported : 1{}; // 0x387 (0x20)
        uint8 bNetworkUpdateReceived : 1{}; // 0x387 (0x40)
        uint8 bNetworkMovementModeChanged : 1{}; // 0x387 (0x80)
        uint8 bIgnoreClientMovementErrorChecksAndCorrection : 1{}; // 0x388 (0x1)
        uint8 bServerAcceptClientAuthoritativePosition : 1{}; // 0x388 (0x2)
        uint8 bNotifyApex : 1{}; // 0x388 (0x4)
        uint8 bCheatFlying : 1{}; // 0x388 (0x8)
        uint8 bWantsToCrouch : 1{}; // 0x388 (0x10)
        uint8 bCrouchMaintainsBaseLocation : 1{}; // 0x388 (0x20)
        uint8 bIgnoreBaseRotation : 1{}; // 0x388 (0x40)
        uint8 bFastAttachedMove : 1{}; // 0x388 (0x80)
        uint8 bAlwaysCheckFloor : 1{}; // 0x389 (0x1)
        uint8 bUseFlatBaseForFloorChecks : 1{}; // 0x389 (0x2)
        uint8 bPerformingJumpOff : 1{}; // 0x389 (0x4)
        uint8 bWantsToLeaveNavWalking : 1{}; // 0x389 (0x8)
        uint8 bUseRVOAvoidance : 1{}; // 0x389 (0x10)
        uint8 bRequestedMoveUseAcceleration : 1{}; // 0x389 (0x20)
        uint8 padding_17 : 1{}; // 0x389 (0x40)
        uint8 bWasSimulatingRootMotion : 1{}; // 0x389 (0x80)
        uint8 bAllowPhysicsRotationDuringAnimRootMotion : 1{}; // 0x38A (0x1)
        uint8 bHasRequestedVelocity : 1{}; // 0x38A (0x2)
        uint8 bRequestedMoveWithMaxSpeed : 1{}; // 0x38A (0x4)
        uint8 bWasAvoidanceUpdated : 1{}; // 0x38A (0x8)
        uint8 padding_18 : 1{}; // 0x38A (0x10)
        uint8 padding_19 : 1{}; // 0x38A (0x20)
        uint8 bProjectNavMeshWalking : 1{}; // 0x38A (0x40)
        uint8 bProjectNavMeshOnBothWorldChannels : 1{}; // 0x38A (0x80)
        uint8 padding_20[0x11]{}; // 0x38B
        float AvoidanceConsiderationRadius{}; // 0x39C
        FVector RequestedVelocity{}; // 0x3A0
        int32 AvoidanceUID{}; // 0x3AC
        FNavAvoidanceMask AvoidanceGroup{}; // 0x3B0
        FNavAvoidanceMask GroupsToAvoid{}; // 0x3B4
        FNavAvoidanceMask GroupsToIgnore{}; // 0x3B8
        float AvoidanceWeight{}; // 0x3BC
        FVector PendingLaunchVelocity{}; // 0x3C0
        uint8 padding_21[0xA4]{}; // 0x3CC
        float NavMeshProjectionInterval{}; // 0x470
        float NavMeshProjectionTimer{}; // 0x474
        float NavMeshProjectionInterpSpeed{}; // 0x478
        float NavMeshProjectionHeightScaleUp{}; // 0x47C
        float NavMeshProjectionHeightScaleDown{}; // 0x480
        float NavWalkingFloorDistTolerance{}; // 0x484
        FCharacterMovementComponentPostPhysicsTickFunction PostPhysicsTickFunction{}; // 0x488
        uint8 padding_22[0x18]{}; // 0x4B8
        float MinTimeBetweenTimeStampResets{}; // 0x4D0
        uint8 padding_23[0x4AC]{}; // 0x4D4
        FRootMotionSourceGroup CurrentRootMotion{}; // 0x980
        FRootMotionSourceGroup ServerCorrectionRootMotion{}; // 0x9B8
        uint8 padding_24[0x90]{}; // 0x9F0
        FRootMotionMovementParams RootMotionParams{}; // 0xA80
        FVector AnimRootMotionVelocity{}; // 0xAC0
        uint8 padding_25[0x24]{}; // 0xACC

        // Functions.
        void SetWalkableFloorZ(float InWalkableFloorZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetWalkableFloorZ", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkableFloorZ, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWalkableFloorAngle(float InWalkableFloorAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetWalkableFloorAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkableFloorAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMovementMode(TEnumAsByte<EMovementMode> NewMovementMode, uint8 NewCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetMovementMode", 2)
            UE_COPY_PROPERTY_CUSTOM(NewMovementMode, TEnumAsByte<EMovementMode>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewCustomMode, uint8, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToIgnoreMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToIgnoreMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToIgnore(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToIgnore", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToAvoidMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToAvoidMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToAvoid(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToAvoid", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceGroupMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceGroupMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetAvoidanceGroup(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceGroup", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float K2_GetWalkableFloorZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetWalkableFloorZ", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float K2_GetWalkableFloorAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetWalkableFloorAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float K2_GetModifiedMaxAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetModifiedMaxAcceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void K2_FindFloor(FVector CapsuleLocation, FFindFloorResult& FloorResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_FindFloor", 160)
            UE_COPY_VECTOR(CapsuleLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloorResult, FFindFloorResult, 0xC)
        }
        void K2_ComputeFloorDist(FVector CapsuleLocation, float LineDistance, float SweepDistance, float SweepRadius, FFindFloorResult& FloorResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_ComputeFloorDist", 172)
            UE_COPY_VECTOR(CapsuleLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LineDistance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SweepDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SweepRadius, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloorResult, FFindFloorResult, 0x18)
        }
        bool IsWalking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:IsWalking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsWalkable(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:IsWalkable", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        float GetValidPerchRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetValidPerchRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPerchRadiusThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetPerchRadiusThreshold", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UPrimitiveComponent* GetMovementBase()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMovementBase", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        float GetMinAnalogSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMinAnalogSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxJumpHeightWithJumpTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxJumpHeightWithJumpTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxJumpHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxJumpHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxBrakingDeceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxBrakingDeceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxAcceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetLastUpdateVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetLastUpdateRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetLastUpdateLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetImpartedMovementBaseVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetImpartedMovementBaseVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetCurrentAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetCurrentAcceleration", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        ACharacter* GetCharacterOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetCharacterOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
        float GetAnalogInputModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetAnalogInputModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void DisableMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:DisableMovement", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAccumulatedForces()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:ClearAccumulatedForces", 0)
            UE_CALL_FUNCTION()
        }
        void CapsuleTouched(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:CapsuleTouched", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void CalcVelocity(float DeltaTime, float Friction, bool bFluid, float BrakingDeceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:CalcVelocity", 16)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Friction, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bFluid, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BrakingDeceleration, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddImpulse(FVector Impulse, bool bVelocityChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:AddImpulse", 13)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVelocityChange, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddForce(FVector Force)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:AddForce", 12)
            UE_COPY_VECTOR(Force, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
