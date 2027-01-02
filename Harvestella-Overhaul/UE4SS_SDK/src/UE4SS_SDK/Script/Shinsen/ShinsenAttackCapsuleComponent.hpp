#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CapsuleComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAttackShapeWork.hpp>

namespace WSDK
{
    // Super Size: 0x470
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAttackCapsuleComponent : public WSDK::UCapsuleComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x470
        FShinsenAttackShapeWork AttackShapeWork{}; // 0x478

        // Functions.
    };


}
