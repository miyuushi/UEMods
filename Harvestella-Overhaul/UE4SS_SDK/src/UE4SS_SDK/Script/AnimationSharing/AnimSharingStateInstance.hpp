#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UAnimSequence;
    class UAnimSharingInstance;

    // Super Size: 0x2C0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAnimSharingStateInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        UAnimSequence* AnimationToPlay{}; // 0x2B8
        float PermutationTimeOffset{}; // 0x2C0
        float PlayRate{}; // 0x2C4
        bool bStateBool{}; // 0x2C8
        uint8 padding_1[0x7]{}; // 0x2C9
        UAnimSharingInstance* Instance{}; // 0x2D0
        uint8 padding_2[0x8]{}; // 0x2D8

        // Functions.
        void GetInstancedActors(TArray<AActor*>& Actors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationSharing.AnimSharingStateInstance:GetInstancedActors", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x0)
        }
    };


}
