#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;
    class USkeletalMesh;

    // Super Size: 0x8
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterDebugPlayerSkeletalMeshParam : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FShinsenCharacterDebugPlayerSkeletalMeshParam& operator=(const FShinsenCharacterDebugPlayerSkeletalMeshParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeletalMesh> Mesh{}; // 0x8
        TSoftClassPtr<UAnimInstance> AnimBP{}; // 0x30
        float CameraDistance{}; // 0x58
        float CameraHeight{}; // 0x5C

        // Functions.
    };


}
