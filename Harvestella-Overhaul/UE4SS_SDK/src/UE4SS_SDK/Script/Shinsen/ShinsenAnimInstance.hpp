#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance_LookAtResult.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenConstraintAlpha.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenKawaiiPhysicsAlpha.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x2C0
    // Size: 0x580 (unaligned: 0x580, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2B8
        FShinsenAnimInstanceBasePoseArg BasePoseArg{}; // 0x2C8
        FShinsenAnimInstanceBasePoseArg BasePoseArgBattle{}; // 0x3F8
        TArray<FShinsenKawaiiPhysicsAlpha> KawaiiPhysicsAlphas{}; // 0x528
        TArray<FShinsenConstraintAlpha> ConstraintAlphas{}; // 0x538
        USQEXSEADSoundBank* IdleSeSoundBank{}; // 0x548
        USQEXSEADSoundBank* MoveSeSoundBank{}; // 0x550
        uint8 padding_2[0x28]{}; // 0x558

        // Functions.
        void SetMoveLoopSe(USQEXSEADSoundBank* Idle, USQEXSEADSoundBank* Move)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance:SetMoveLoopSe", 16)
            UE_COPY_PROPERTY_CUSTOM(Idle, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Move, USQEXSEADSoundBank*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCanUpdateMoveLoopSe(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance:SetCanUpdateMoveLoopSe", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FShinsenAnimInstance_LookAtResult GetLookAtResult(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance:GetLookAtResult", 20)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FShinsenAnimInstance_LookAtResult, 0x4)
        }
        void FinishMoveLoopSe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimInstance:FinishMoveLoopSe", 0)
            UE_CALL_FUNCTION()
        }
    };


}
