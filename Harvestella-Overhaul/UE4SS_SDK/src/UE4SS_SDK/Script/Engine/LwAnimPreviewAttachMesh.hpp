#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;
    class USkeletalMesh;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLwAnimPreviewAttachMesh
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FLwAnimPreviewAttachMesh& operator=(const FLwAnimPreviewAttachMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UStaticMesh> StaticMesh{}; // 0x0
        TSoftObjectPtr<USkeletalMesh> SkeletalMesh{}; // 0x28
        TSoftClassPtr<UAnimInstance> AnimInstance{}; // 0x50
        FName ParentSocket{}; // 0x78
        FVector Location{}; // 0x80
        FRotator Rotation{}; // 0x8C
        TArray<FName> Tags{}; // 0x98

        // Functions.
    };


}
