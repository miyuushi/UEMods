#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenEyeControl.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UAnimSequenceBase;
    class UBlendSpace;
    class UBlendSpaceBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_AnimInstance : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetTurn(float InRot, float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetTurn", 8)
            UE_COPY_PROPERTY_CUSTOM(InRot, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPropsDiaryOpen(bool bInOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetPropsDiaryOpen", 1)
            UE_COPY_PROPERTY_CUSTOM(bInOpen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLookAlphaSubMultiplier(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetLookAlphaSubMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEyeEnabled(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetEyeEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEyeControl(EShinsenEyeControl InEyeControl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetEyeControl", 1)
            UE_COPY_PROPERTY_CUSTOM(InEyeControl, EShinsenEyeControl, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendSpaceTurn(UBlendSpace* InAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetBlendSpaceTurn", 8)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UBlendSpace*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendSpaceIdleMove(UBlendSpaceBase* InAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:SetBlendSpaceIdleMove", 8)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UBlendSpaceBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        UAnimMontage* PlaySlotAnimationAsDynamicMontageStopFlag(UAnimSequenceBase* Asset, FName SlotNodeName, float BlendInTime, float BlendOutTime, float InPlayRate, int32 LoopCount, float BlendOutTriggerTime, float InTimeToStartMontageAt, bool bStopAllMontages)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:PlaySlotAnimationAsDynamicMontageStopFlag", 56)
            UE_COPY_PROPERTY_CUSTOM(Asset, UAnimSequenceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNodeName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BlendInTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTime, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(BlendOutTriggerTime, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InTimeToStartMontageAt, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bStopAllMontages, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimMontage*, 0x30)
        }
        bool IsTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:IsTurn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UBlendSpace* GetBlendSpaceTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:GetBlendSpaceTurn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlendSpace*, 0x0)
        }
        UBlendSpaceBase* GetBlendSpaceIdleMove()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_AnimInstance:GetBlendSpaceIdleMove", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBlendSpaceBase*, 0x0)
        }
    };


}
