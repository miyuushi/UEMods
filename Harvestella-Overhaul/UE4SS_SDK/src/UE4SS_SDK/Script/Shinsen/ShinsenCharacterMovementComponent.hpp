#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0xAF0
    // Size: 0xB90 (unaligned: 0xB90, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenCharacterMovementComponent : public WSDK::UCharacterMovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x74]{}; // 0xAF0
        float MaxSprintSpeed{}; // 0xB64
        uint8 padding_2[0x28]{}; // 0xB68

        // Functions.
        void setJumpZVelocity(float InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:setJumpZVelocity", 4)
            UE_COPY_PROPERTY_CUSTOM(InVelocity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void setGravityScale(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:setGravityScale", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void resetMaxWalkSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:resetMaxWalkSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void resetJumpZVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:resetJumpZVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void resetGravityScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:resetGravityScale", 0)
            UE_CALL_FUNCTION()
        }
        float getSaveMaxWalkSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:getSaveMaxWalkSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float getSaveJumpZVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:getSaveJumpZVelocity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float getSaveGravityScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterMovementComponent:getSaveGravityScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
