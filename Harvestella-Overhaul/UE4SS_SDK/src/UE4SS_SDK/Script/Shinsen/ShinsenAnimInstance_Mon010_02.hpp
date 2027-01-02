#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance.hpp>

namespace WSDK
{
    class UShinsenAnimInstance_BasePose;

    // Super Size: 0x580
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimInstance_Mon010_02 : public WSDK::UShinsenAnimInstance
    {
    public:
        // Properties.
        float BlendGroundToFlayPose{}; // 0x580
        uint8 padding_1[0xC]{}; // 0x584

        // Functions.
        UShinsenAnimInstance_BasePose* GetAnimInstanceGroundPose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_Mon010_02:GetAnimInstanceGroundPose", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimInstance_BasePose*, 0x0)
        }
        UShinsenAnimInstance_BasePose* GetAnimInstanceFlyPose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance_Mon010_02:GetAnimInstanceFlyPose", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimInstance_BasePose*, 0x0)
        }
    };


}
