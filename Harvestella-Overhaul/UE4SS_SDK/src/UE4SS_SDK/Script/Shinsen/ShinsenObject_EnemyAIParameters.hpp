#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenObject_CharacterAIParameters.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenObject_EnemyAIParameters : public WSDK::UShinsenObject_CharacterAIParameters
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x38

        // Functions.
    };


}
