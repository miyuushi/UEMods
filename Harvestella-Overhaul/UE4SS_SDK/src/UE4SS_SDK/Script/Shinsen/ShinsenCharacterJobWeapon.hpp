#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobWeaponAttachParticle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimInstance;
    class USkeletalMesh;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterJobWeapon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FShinsenCharacterJobWeapon& operator=(const FShinsenCharacterJobWeapon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* StaticMesh{}; // 0x0
        USkeletalMesh* SkeletalMesh{}; // 0x8
        TSoftClassPtr<UAnimInstance> AnimInstance{}; // 0x10
        FVector Location{}; // 0x38
        FRotator Rotation{}; // 0x44
        TArray<FShinsenCharacterJobWeaponAttachParticle> AttachEffects{}; // 0x50

        // Functions.
    };


}
