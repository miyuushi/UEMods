#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenBTTask_BattleMONSetRandomLocationByPlayerPosLocationInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FShinsenBTTask_BattleMONSetRandomLocationByPlayerPosLocationInfo& operator=(const FShinsenBTTask_BattleMONSetRandomLocationByPlayerPosLocationInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float RandomDistanceMin{}; // 0x0
        float RandomDistanceMax{}; // 0x4
        float RandomAngleMin{}; // 0x8
        float RandomAngleMax{}; // 0xC
        float MoveOKDistanceMin{}; // 0x10
        float MoveOKDistanceMax{}; // 0x14

        // Functions.
    };


}
