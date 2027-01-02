#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UObject;
    class USkeletalMeshComponent;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_AN_PlaySequencer_C : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TSoftObjectPtr<UObject> LevelSequence{}; // 0x38

        // Functions.
        bool Received_Notify(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_AN_PlaySequencer.BP_AN_PlaySequencer_C:Received_Notify", 17)
            UE_COPY_PROPERTY_CUSTOM(MeshComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Animation, UAnimSequenceBase*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
