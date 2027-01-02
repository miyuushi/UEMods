#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimationAsset.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class USkeletalMesh;

    // Super Size: 0x8
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenDebugSkeletalMeshActorParam : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FShinsenDebugSkeletalMeshActorParam& operator=(const FShinsenDebugSkeletalMeshActorParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeletalMesh> Mesh{}; // 0x8
        TSoftObjectPtr<UAnimationAsset> Animation{}; // 0x30
        float Scale{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
