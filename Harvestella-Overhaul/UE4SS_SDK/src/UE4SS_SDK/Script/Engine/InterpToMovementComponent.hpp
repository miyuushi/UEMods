#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EInterpToBehaviourType.hpp>
#include <UE4SS_SDK/Script/Engine/ETeleportType.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/InterpControlPoint.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xF0
    // Size: 0x190 (unaligned: 0x190, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpToMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        float Duration{}; // 0xF0
        uint8 bPauseOnImpact : 1{}; // 0xF4 (0x1)
        uint8 padding_1 : 1{}; // 0xF4 (0x2)
        uint8 padding_2 : 1{}; // 0xF4 (0x4)
        uint8 padding_3 : 1{}; // 0xF4 (0x8)
        uint8 padding_4 : 1{}; // 0xF4 (0x10)
        uint8 padding_5 : 1{}; // 0xF4 (0x20)
        uint8 padding_6 : 1{}; // 0xF4 (0x40)
        uint8 padding_7 : 1{}; // 0xF4 (0x80)
        uint8 padding_8[0x3]{}; // 0xF5
        bool bSweep{}; // 0xF8
        ETeleportType TeleportType{}; // 0xF9
        EInterpToBehaviourType BehaviourType{}; // 0xFA
        bool bCheckIfStillInWorld{}; // 0xFB
        uint8 bForceSubStepping : 1{}; // 0xFC (0x1)
        uint8 padding_9 : 1{}; // 0xFC (0x2)
        uint8 padding_10 : 1{}; // 0xFC (0x4)
        uint8 padding_11 : 1{}; // 0xFC (0x8)
        uint8 padding_12 : 1{}; // 0xFC (0x10)
        uint8 padding_13 : 1{}; // 0xFC (0x20)
        uint8 padding_14 : 1{}; // 0xFC (0x40)
        uint8 padding_15 : 1{}; // 0xFC (0x80)
        uint8 padding_16[0x3]{}; // 0xFD
        FMulticastScriptDelegate OnInterpToReverse{}; // 0x100
        FMulticastScriptDelegate OnInterpToStop{}; // 0x110
        FMulticastScriptDelegate OnWaitBeginDelegate{}; // 0x120
        FMulticastScriptDelegate OnWaitEndDelegate{}; // 0x130
        FMulticastScriptDelegate OnResetDelegate{}; // 0x140
        float MaxSimulationTimeStep{}; // 0x150
        int32 MaxSimulationIterations{}; // 0x154
        TArray<FInterpControlPoint> ControlPoints{}; // 0x158
        uint8 padding_17[0x28]{}; // 0x168

        // Functions.
        void StopSimulating(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:StopSimulating", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void RestartMovement(float InitialDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:RestartMovement", 4)
            UE_COPY_PROPERTY_CUSTOM(InitialDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetControlPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:ResetControlPoints", 0)
            UE_CALL_FUNCTION()
        }
        void OnInterpToWaitEndDelegate__DelegateSignature(FHitResult& ImpactResult, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:OnInterpToWaitEndDelegate__DelegateSignature", 140)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void OnInterpToWaitBeginDelegate__DelegateSignature(FHitResult& ImpactResult, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:OnInterpToWaitBeginDelegate__DelegateSignature", 140)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void OnInterpToStopDelegate__DelegateSignature(FHitResult& ImpactResult, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:OnInterpToStopDelegate__DelegateSignature", 140)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void OnInterpToReverseDelegate__DelegateSignature(FHitResult& ImpactResult, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:OnInterpToReverseDelegate__DelegateSignature", 140)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void OnInterpToResetDelegate__DelegateSignature(FHitResult& ImpactResult, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:OnInterpToResetDelegate__DelegateSignature", 140)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactResult, FHitResult, 0x0)
        }
        void FinaliseControlPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:FinaliseControlPoints", 0)
            UE_CALL_FUNCTION()
        }
        void AddControlPointPosition(FVector Pos, bool bPositionIsRelative)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InterpToMovementComponent:AddControlPointPosition", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPositionIsRelative, bool, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
