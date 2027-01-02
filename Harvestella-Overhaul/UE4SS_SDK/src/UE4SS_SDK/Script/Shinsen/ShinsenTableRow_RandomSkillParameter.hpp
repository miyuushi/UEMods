#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_SkillParameter.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenTableRow_RandomSkillParameter : public WSDK::FShinsenTableRow_SkillParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FShinsenTableRow_RandomSkillParameter& operator=(const FShinsenTableRow_RandomSkillParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Weight{}; // 0xC

        // Functions.
    };


}
