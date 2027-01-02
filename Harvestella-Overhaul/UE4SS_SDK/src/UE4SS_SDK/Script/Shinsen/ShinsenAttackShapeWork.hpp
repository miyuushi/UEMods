#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionShape.hpp>

namespace WSDK
{
    class UShinsenCollisionAttackComponent;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAttackShapeWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FShinsenAttackShapeWork& operator=(const FShinsenAttackShapeWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UShinsenCollisionAttackComponent* Parent{}; // 0x0
        int32 CollisionAttackId{}; // 0x8
        int32 HitNum{}; // 0xC
        float HitIntervalTime{}; // 0x10
        FShinsenCharacterCollisionShape Shape{}; // 0x14
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
    };


}
