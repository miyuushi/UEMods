#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenTableRow_AIRange.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_CharacterAIParameters.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_SkillParameter.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenTableRow_FriendAIParameters : public WSDK::FShinsenTableRow_CharacterAIParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FShinsenTableRow_FriendAIParameters& operator=(const FShinsenTableRow_FriendAIParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FShinsenTableRow_SkillParameter NormalSkill{}; // 0x30
        EShinsenTableRow_AIRange AIRange{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float TargetAvoidDistance{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
