#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterSkillParam.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterSkillParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FShinsenCharacterSkillParams& operator=(const FShinsenCharacterSkillParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FShinsenCharacterSkillParam ParamAttack{}; // 0x0
        FShinsenCharacterSkillParam ParamU{}; // 0x28
        FShinsenCharacterSkillParam ParamL{}; // 0x50
        FShinsenCharacterSkillParam ParamB{}; // 0x78
        FShinsenCharacterSkillParam ParamR{}; // 0xA0
        FShinsenCharacterSkillParam ParamSpecial{}; // 0xC8
        uint8 padding_1[0x8]{}; // 0xF0

        // Functions.
    };


}
