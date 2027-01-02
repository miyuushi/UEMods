#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSFarmFairySpawnTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSFarmFairySpawnTime& operator=(const FSFarmFairySpawnTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Hour_8_8F6108AE40C59CF23411418F4FC32319{}; // 0x0
        int32 Min_9_0DA13FDE48DB4BE53DC9DCB4E4732C54{}; // 0x4

        // Functions.
    };


}
