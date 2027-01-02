#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionParam.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenBulletCollisionParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FShinsenBulletCollisionParam& operator=(const FShinsenBulletCollisionParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BeginTime{}; // 0x0
        float LifeTime{}; // 0x4
        FShinsenCharacterCollisionParam Param{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x88

        // Functions.
    };


}
