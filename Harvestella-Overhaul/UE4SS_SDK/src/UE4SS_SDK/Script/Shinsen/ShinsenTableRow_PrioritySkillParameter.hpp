#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_SkillParameter.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenTableRow_PrioritySkillParameter : public WSDK::FShinsenTableRow_SkillParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FShinsenTableRow_PrioritySkillParameter& operator=(const FShinsenTableRow_PrioritySkillParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOnce{}; // 0xC
        bool bRangeCheck{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE

        // Functions.
    };


}
