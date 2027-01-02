#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdScheduleTimeTable.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSNpcSchedule
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FSNpcSchedule& operator=(const FSNpcSchedule& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString GroupID_2_02B8E122433BD3692C814795D05BDB5C{}; // 0x0
        FMdScheduleTimeTable CurrentTimeTable_5_DB2E7BC241D43D149CEE2FB6FDA0C80D{}; // 0x10

        // Functions.
    };


}
