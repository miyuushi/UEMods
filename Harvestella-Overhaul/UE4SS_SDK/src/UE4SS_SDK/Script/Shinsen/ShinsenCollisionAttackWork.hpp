#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionParam.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UShinsenAttackCapsuleComponent;
    class UShinsenAttackSphereComponent;

    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCollisionAttackWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FShinsenCollisionAttackWork& operator=(const FShinsenCollisionAttackWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UShinsenAttackSphereComponent*> Spheres{}; // 0x0
        TArray<UShinsenAttackCapsuleComponent*> Capsules{}; // 0x10
        TMap<int32, int32> HitDefenseIds{}; // 0x20
        FShinsenCharacterCollisionParam CollisionParam{}; // 0x70

        // Functions.
    };


}
