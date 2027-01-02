#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UShinsenAnimInstance_BasePose;
    class UShinsenAnimInstance_Job;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterfaceNative_AnimInstance : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        UShinsenAnimInstance_Job* GetAnimInstanceJob()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_AnimInstance:GetAnimInstanceJob", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimInstance_Job*, 0x0)
        }
        UShinsenAnimInstance_BasePose* GetAnimInstanceBasePose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_AnimInstance:GetAnimInstanceBasePose", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimInstance_BasePose*, 0x0)
        }
    };


}
