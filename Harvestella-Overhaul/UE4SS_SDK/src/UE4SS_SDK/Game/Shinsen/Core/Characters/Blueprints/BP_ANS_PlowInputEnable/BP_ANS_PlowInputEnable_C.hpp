#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class USkeletalMeshComponent;

    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ANS_PlowInputEnable_C : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.

        // Functions.
        bool Received_NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_ANS_PlowInputEnable.BP_ANS_PlowInputEnable_C:Received_NotifyBegin", 21)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TotalDuration, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
