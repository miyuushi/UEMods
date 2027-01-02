#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterAIAttackTargetType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterArmorLevel.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAIAttackType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenTableRow_SkillParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FShinsenTableRow_SkillParameter& operator=(const FShinsenTableRow_SkillParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FShinsenCharacterAIAttackType SkillType{}; // 0x0
        ECharacterAIAttackTargetType TargetType{}; // 0x8
        ECharacterArmorLevel ArmorLevel{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
