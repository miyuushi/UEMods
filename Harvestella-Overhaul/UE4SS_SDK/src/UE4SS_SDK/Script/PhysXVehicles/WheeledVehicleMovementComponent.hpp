#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/NavAvoidanceMask.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/ReplicatedVehicleState.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/VehicleInputRate.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/WheelSetup.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AController;
    class UVehicleWheel;

    // Super Size: 0x138
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UWheeledVehicleMovementComponent : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x138
        uint8 bDeprecatedSpringOffsetMode : 1{}; // 0x140 (0x1)
        uint8 bReverseAsBrake : 1{}; // 0x140 (0x2)
        uint8 bUseRVOAvoidance : 1{}; // 0x140 (0x4)
        uint8 bRawHandbrakeInput : 1{}; // 0x140 (0x8)
        uint8 bRawGearUpInput : 1{}; // 0x140 (0x10)
        uint8 bRawGearDownInput : 1{}; // 0x140 (0x20)
        uint8 padding_2 : 1{}; // 0x140 (0x40)
        uint8 padding_3 : 1{}; // 0x140 (0x80)
        uint8 padding_4[0x3]{}; // 0x141
        uint8 bWasAvoidanceUpdated : 1{}; // 0x144 (0x1)
        uint8 padding_5 : 1{}; // 0x144 (0x2)
        uint8 padding_6 : 1{}; // 0x144 (0x4)
        uint8 padding_7 : 1{}; // 0x144 (0x8)
        uint8 padding_8 : 1{}; // 0x144 (0x10)
        uint8 padding_9 : 1{}; // 0x144 (0x20)
        uint8 padding_10 : 1{}; // 0x144 (0x40)
        uint8 padding_11 : 1{}; // 0x144 (0x80)
        uint8 padding_12[0x3]{}; // 0x145
        float Mass{}; // 0x148
        uint8 padding_13[0x4]{}; // 0x14C
        TArray<FWheelSetup> WheelSetups{}; // 0x150
        float DragCoefficient{}; // 0x160
        float ChassisWidth{}; // 0x164
        float ChassisHeight{}; // 0x168
        float DragArea{}; // 0x16C
        float EstimatedMaxEngineSpeed{}; // 0x170
        float MaxEngineRPM{}; // 0x174
        float DebugDragMagnitude{}; // 0x178
        FVector InertiaTensorScale{}; // 0x17C
        float MinNormalizedTireLoad{}; // 0x188
        float MinNormalizedTireLoadFiltered{}; // 0x18C
        float MaxNormalizedTireLoad{}; // 0x190
        float MaxNormalizedTireLoadFiltered{}; // 0x194
        float ThresholdLongitudinalSpeed{}; // 0x198
        int32 LowForwardSpeedSubStepCount{}; // 0x19C
        int32 HighForwardSpeedSubStepCount{}; // 0x1A0
        uint8 padding_14[0x4]{}; // 0x1A4
        TArray<UVehicleWheel*> Wheels{}; // 0x1A8
        uint8 padding_15[0x18]{}; // 0x1B8
        float RVOAvoidanceRadius{}; // 0x1D0
        float RVOAvoidanceHeight{}; // 0x1D4
        float AvoidanceConsiderationRadius{}; // 0x1D8
        float RVOSteeringStep{}; // 0x1DC
        float RVOThrottleStep{}; // 0x1E0
        int32 AvoidanceUID{}; // 0x1E4
        FNavAvoidanceMask AvoidanceGroup{}; // 0x1E8
        FNavAvoidanceMask GroupsToAvoid{}; // 0x1EC
        FNavAvoidanceMask GroupsToIgnore{}; // 0x1F0
        float AvoidanceWeight{}; // 0x1F4
        FVector PendingLaunchVelocity{}; // 0x1F8
        FReplicatedVehicleState ReplicatedState{}; // 0x204
        uint8 padding_16[0x4]{}; // 0x218
        float RawSteeringInput{}; // 0x21C
        float RawThrottleInput{}; // 0x220
        float RawBrakeInput{}; // 0x224
        float SteeringInput{}; // 0x228
        float ThrottleInput{}; // 0x22C
        float BrakeInput{}; // 0x230
        float HandbrakeInput{}; // 0x234
        float IdleBrakeInput{}; // 0x238
        float StopThreshold{}; // 0x23C
        float WrongDirectionThreshold{}; // 0x240
        FVehicleInputRate ThrottleInputRate{}; // 0x244
        FVehicleInputRate BrakeInputRate{}; // 0x24C
        FVehicleInputRate HandbrakeInputRate{}; // 0x254
        FVehicleInputRate SteeringInputRate{}; // 0x25C
        uint8 padding_17[0x24]{}; // 0x264
        AController* OverrideController{}; // 0x288

        // Functions.
        void SetUseAutoGears(bool bUseAuto)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetUseAutoGears", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseAuto, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetThrottleInput(float Throttle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetThrottleInput", 4)
            UE_COPY_PROPERTY_CUSTOM(Throttle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetGear(int32 GearNum, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetTargetGear", 5)
            UE_COPY_PROPERTY_CUSTOM(GearNum, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetSteeringInput(float Steering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetSteeringInput", 4)
            UE_COPY_PROPERTY_CUSTOM(Steering, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHandbrakeInput(bool bNewHandbrake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetHandbrakeInput", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewHandbrake, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToIgnoreMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGroupsToIgnoreMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToIgnore(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGroupsToIgnore", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToAvoidMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGroupsToAvoidMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToAvoid(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGroupsToAvoid", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGearUp(bool bNewGearUp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGearUp", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewGearUp, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGearDown(bool bNewGearDown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetGearDown", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewGearDown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrakeInput(float Brake)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetBrakeInput", 4)
            UE_COPY_PROPERTY_CUSTOM(Brake, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceGroupMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetAvoidanceGroupMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetAvoidanceGroup(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetAvoidanceGroup", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:SetAvoidanceEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerUpdateState(float InSteeringInput, float InThrottleInput, float InBrakeInput, float InHandbrakeInput, int32 CurrentGear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:ServerUpdateState", 20)
            UE_COPY_PROPERTY_CUSTOM(InSteeringInput, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InThrottleInput, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InBrakeInput, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InHandbrakeInput, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(CurrentGear, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        bool GetUseAutoGears()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetUseAutoGears", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetTargetGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetTargetGear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetForwardSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetForwardSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetEngineRotationSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetEngineRotationSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetEngineMaxRotationSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetEngineMaxRotationSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetCurrentGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.WheeledVehicleMovementComponent:GetCurrentGear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
