#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UAnimMontage;
    class UAnimSequence;
    class UBlendSpaceBase;

    // Super Size: 0x2C0
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimInstance_BasePose : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2B8
        float JumpLandCancelInputLength{}; // 0x2C8
        float JumpLandCancelAnimTime{}; // 0x2CC
        float MoveStopCancelInputLength{}; // 0x2D0
        float MoveStopStartInputLength{}; // 0x2D4
        float WalkStopVelocity{}; // 0x2D8
        float RunStopVelocity{}; // 0x2DC
        float DashStopVelocity{}; // 0x2E0
        uint8 padding_2[0x4]{}; // 0x2E4
        FShinsenAnimInstanceBasePoseArg Arg{}; // 0x2E8
        float SpeedScale{}; // 0x418
        float SpeedScaleSpeed{}; // 0x41C
        float SpeedScaleDirection{}; // 0x420
        float SpeedAIClampMin{}; // 0x424
        bool bLockDir{}; // 0x428
        bool bLockDirIdle{}; // 0x429
        bool bBlendWalkToIdle{}; // 0x42A
        uint8 padding_3[0x1]{}; // 0x42B
        float TargetSpeedScaleSpeed{}; // 0x42C
        float TargetSpeedScaleDirection{}; // 0x430
        float SpeedInterpolationTime{}; // 0x434
        float LeanRate{}; // 0x438
        float TargetLeanRate{}; // 0x43C
        uint8 padding_4[0x4]{}; // 0x440
        float LeanMultiplier{}; // 0x444
        float LeanInterpolationTime{}; // 0x448
        float BsStartPosition{}; // 0x44C
        float RigidBodyAlpha{}; // 0x450
        bool bTurn{}; // 0x454
        bool bTurnRequest{}; // 0x455
        uint8 padding_5[0x2]{}; // 0x456
        float TurnRot{}; // 0x458
        float TurnAnimPlayRate{}; // 0x45C
        uint8 padding_6[0x2]{}; // 0x460
        bool bJumpStartRequest{}; // 0x462
        bool bJumpUpRequest{}; // 0x463
        bool bJumpUpEnd{}; // 0x464
        bool bJumpFallRequest{}; // 0x465
        uint8 padding_7[0x2]{}; // 0x466
        float JumpFallingTime{}; // 0x468
        bool bJumpLandEnd{}; // 0x46C
        bool bWalkStopRequest{}; // 0x46D
        bool bWalkStopEnd{}; // 0x46E
        bool bRunStopRequest{}; // 0x46F
        bool bRunStopEnd{}; // 0x470
        bool bDashStopRequest{}; // 0x471
        bool bDashStopEnd{}; // 0x472
        uint8 padding_8[0x1]{}; // 0x473
        float LookAlpha{}; // 0x474
        float LookInterpolationTime{}; // 0x478
        FVector LookLocation{}; // 0x47C
        FRotator LookRotation{}; // 0x488
        float LookAtClamp{}; // 0x494
        float LookAlphaSub{}; // 0x498
        float LookAlphaSubMultiplier{}; // 0x49C
        bool bLookEnabled{}; // 0x4A0
        uint8 padding_9[0x3]{}; // 0x4A1
        float LookTime{}; // 0x4A4
        float LookTimeMax{}; // 0x4A8
        float LookRate{}; // 0x4AC
        float LookRateDelta{}; // 0x4B0
        float LookBlendRate{}; // 0x4B4
        bool bLookFaceRotationMoving{}; // 0x4B8
        uint8 padding_10[0x7]{}; // 0x4B9
        AShinsenCharacter* LookEventActor{}; // 0x4C0
        FVector LookStartPoint{}; // 0x4C8
        FVector LookGoalPoint{}; // 0x4D4
        bool bLookFaceMoving2Points{}; // 0x4E0
        uint8 padding_11[0x3]{}; // 0x4E1
        float LookRollStart{}; // 0x4E4
        float LookRollGoal{}; // 0x4E8
        bool bLookRestoreTickEnabled{}; // 0x4EC
        uint8 padding_12[0x3]{}; // 0x4ED
        FName LookSocketName{}; // 0x4F0
        float AutoLookLerpSpeed{}; // 0x4F8
        uint8 padding_13[0x1C]{}; // 0x4FC
        bool bEyeEnabled{}; // 0x518
        uint8 padding_14[0x3]{}; // 0x519
        float EyeInterval{}; // 0x51C
        float EyeAnimTime{}; // 0x520
        float EyeCloseWait{}; // 0x524
        FName EyeCloseL{}; // 0x528
        FName EyeCloseR{}; // 0x530
        uint8 padding_15[0xC]{}; // 0x538
        float DyingHpRate{}; // 0x544
        float DyingLerpSpeed{}; // 0x548
        float DyingAlpha{}; // 0x54C
        bool bBattle{}; // 0x550
        bool bFalling{}; // 0x551
        bool bMontagePlaying{}; // 0x552
        uint8 padding_16[0x25]{}; // 0x553
        FVector Velocity{}; // 0x578
        FVector PrevVelocity{}; // 0x584
        FVector LastInputVecor{}; // 0x590
        bool bEnabledBrakeAnimation{}; // 0x59C
        uint8 padding_17[0x3]{}; // 0x59D
        UAnimSequence* SequenceWalkStop{}; // 0x5A0
        UAnimSequence* SequenceRunStop{}; // 0x5A8
        UAnimSequence* SequenceDashStop{}; // 0x5B0
        UBlendSpaceBase* BlendSpaceAllDir{}; // 0x5B8

        // Functions.
        void StartEndTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:StartEndTurn", 0)
            UE_CALL_FUNCTION()
        }
        UAnimMontage* PlaySlotAnimationAsDynamicMontageLoop(UAnimSequence* InAsset, FName InSlotName, float InBlendInTime, float InBlendOutTime, float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:PlaySlotAnimationAsDynamicMontageLoop", 40)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UAnimSequence*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSlotName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimMontage*, 0x20)
        }
        void LeftWalkStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:LeftWalkStop", 0)
            UE_CALL_FUNCTION()
        }
        void LeftRunStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:LeftRunStop", 0)
            UE_CALL_FUNCTION()
        }
        void LeftJumpUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:LeftJumpUp", 0)
            UE_CALL_FUNCTION()
        }
        void LeftJumpLand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:LeftJumpLand", 0)
            UE_CALL_FUNCTION()
        }
        void LeftDashStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:LeftDashStop", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredWalkStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredWalkStop", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredTurn", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredRunStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredRunStop", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredJumpUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredJumpUp", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredJumpLand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredJumpLand", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredJumpFall()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredJumpFall", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredIdle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredIdle", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredDashStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EnteredDashStop", 0)
            UE_CALL_FUNCTION()
        }
        void EndTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_BasePose:EndTurn", 0)
            UE_CALL_FUNCTION()
        }
    };


}
