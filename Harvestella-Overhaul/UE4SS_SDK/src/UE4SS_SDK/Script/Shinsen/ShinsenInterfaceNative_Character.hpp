#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UShinsenAnimInstance_BasePose;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterfaceNative_Character : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetWidgetField3dGaugeTargetOffset(FVector Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:SetWidgetField3dGaugeTargetOffset", 12)
            UE_COPY_VECTOR(Offset, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetField3dGaugeEnabled(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:SetWidgetField3dGaugeEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetField3dGaugeChildOffset(FVector Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:SetWidgetField3dGaugeChildOffset", 12)
            UE_COPY_VECTOR(Offset, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsWidgetField3dGaugeEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:IsWidgetField3dGaugeEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetWidgetField3dGaugeTargetOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:GetWidgetField3dGaugeTargetOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetWidgetField3dGaugeTargetCharacter(AShinsenCharacter*& OutCharacter, bool& bOutLockOn, AShinsenCharacter* CandidateCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:GetWidgetField3dGaugeTargetCharacter", 24)
            UE_COPY_PROPERTY_CUSTOM(CandidateCharacter, AShinsenCharacter*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCharacter, AShinsenCharacter*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutLockOn, bool, 0x8)
        }
        FName GetWidgetField3dGaugeSocketname()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:GetWidgetField3dGaugeSocketname", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FVector GetWidgetField3dGaugeChildOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:GetWidgetField3dGaugeChildOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UShinsenAnimInstance_BasePose* GetAnimInstanceBasePose()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterfaceNative_Character:GetAnimInstanceBasePose", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimInstance_BasePose*, 0x0)
        }
    };


}
