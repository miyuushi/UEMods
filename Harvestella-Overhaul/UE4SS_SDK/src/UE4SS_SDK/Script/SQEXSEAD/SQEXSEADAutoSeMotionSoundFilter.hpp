#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FSQEXSEADAutoSeMotionSoundFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FSQEXSEADAutoSeMotionSoundFilter& operator=(const FSQEXSEADAutoSeMotionSoundFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bMSFilterFlag_FootStep : 1{}; // 0x0 (0x1)
        uint8 bMSFilterFlag_FootShuffle : 1{}; // 0x0 (0x2)
        uint8 bMSFilterFlag_Jump : 1{}; // 0x0 (0x4)
        uint8 bMSFilterFlag_Land : 1{}; // 0x0 (0x8)
        uint8 bMSFilterFlag_RustleArm : 1{}; // 0x0 (0x10)
        uint8 bMSFilterFlag_RustleHandWave : 1{}; // 0x0 (0x20)
        uint8 bMSFilterFlag_RustleFoot : 1{}; // 0x0 (0x40)
        uint8 bMSFilterFlag_RustleFootCrotch : 1{}; // 0x0 (0x80)
        uint8 bMSFilterFlag_RustleFootBend : 1{}; // 0x1 (0x1)
        uint8 bMSFilterFlag_WingFlap : 1{}; // 0x1 (0x2)
        uint8 bMSFilterFlag_Turn : 1{}; // 0x1 (0x4)
        uint8 bMSFilterFlag_Bow : 1{}; // 0x1 (0x8)
        uint8 bMSFilterFlag_HeadRot : 1{}; // 0x1 (0x10)
        uint8 bMSFilterFlag_SwingKnock : 1{}; // 0x1 (0x20)
        uint8 bMSFilterFlag_SwingRub : 1{}; // 0x1 (0x40)
        uint8 bMSFilterFlag_RagdollBounce : 1{}; // 0x1 (0x80)
        uint8 bMSFilterFlag_RagdollFricative : 1{}; // 0x2 (0x1)

        // Functions.
    };


}
