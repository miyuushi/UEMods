#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSDeliveryTargetIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSDeliveryTargetIndex& operator=(const FSDeliveryTargetIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Left_5_D307F5E14B555D30F4068BB560DABCD1{}; // 0x0
        int32 Right_6_F26128534477051EA78E5E8D8FAFAE6C{}; // 0x4
        int32 Up_7_967FCC15410277FD36DC5EA88D55538D{}; // 0x8
        int32 Down_8_CFAAC52C4E366AC8EAC5C7952F67ED35{}; // 0xC

        // Functions.
    };


}
