#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterCollisionShape.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenCharacterCollisionShape
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FShinsenCharacterCollisionShape& operator=(const FShinsenCharacterCollisionShape& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECharacterCollisionShape CollisionShape{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector Location{}; // 0x4
        FRotator Rotation{}; // 0x10
        bool bIgnoreParentScale{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D
        float Radius{}; // 0x20
        float HalfHeight{}; // 0x24
        FRotator CapsuleRotation{}; // 0x28
        FName SocketName{}; // 0x34

        // Functions.
    };


}
