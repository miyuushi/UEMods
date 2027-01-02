#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0x9, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSFarmFairySpawnFlag
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSFarmFairySpawnFlag& operator=(const FSFarmFairySpawnFlag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Key_5_8F6108AE40C59CF23411418F4FC32319{}; // 0x0
        bool Condition_4_0DA13FDE48DB4BE53DC9DCB4E4732C54{}; // 0x8

        // Functions.
    };


}
