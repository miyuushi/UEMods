#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xB0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x10)
    class RC_UE4SS_SDK_API UBoundsCopyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TSoftObjectPtr<AActor> BoundsSourceActor{}; // 0xB0
        bool bUseCollidingComponentsForSourceBounds{}; // 0xD8
        bool bKeepOwnBoundsScale{}; // 0xD9
        bool bUseCollidingComponentsForOwnBounds{}; // 0xDA
        uint8 padding_1[0x5]{}; // 0xDB
        FTransform PostTransform{}; // 0xE0
        bool bCopyXBounds{}; // 0x110
        bool bCopyYBounds{}; // 0x111
        bool bCopyZBounds{}; // 0x112
        uint8 padding_2[0xD]{}; // 0x113

        // Functions.
    };


}
