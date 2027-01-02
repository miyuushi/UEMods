#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x200
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhysicsSpringComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float SpringStiffness{}; // 0x1F8
        float SpringDamping{}; // 0x1FC
        float SpringLengthAtRest{}; // 0x200
        float SpringRadius{}; // 0x204
        TEnumAsByte<ECollisionChannel> SpringChannel{}; // 0x208
        bool bIgnoreSelf{}; // 0x209
        uint8 padding_1[0x2]{}; // 0x20A
        float SpringCompression{}; // 0x20C
        uint8 padding_2[0x10]{}; // 0x210

        // Functions.
        FVector GetSpringRestingPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsSpringComponent:GetSpringRestingPoint", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetSpringDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsSpringComponent:GetSpringDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetSpringCurrentEndPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsSpringComponent:GetSpringCurrentEndPoint", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetNormalizedCompressionScalar()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PhysicsSpringComponent:GetNormalizedCompressionScalar", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
