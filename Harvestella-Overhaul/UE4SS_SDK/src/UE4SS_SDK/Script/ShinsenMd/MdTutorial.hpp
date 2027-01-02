#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTutorial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FMdTutorial& operator=(const FMdTutorial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CompleteFlag{}; // 0x10
        FString TriggerFlag{}; // 0x20
        int32 ExecDelay{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        FString ExecTask{}; // 0x38
        int32 EndDelay{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        FString TxtTitle{}; // 0x50
        int32 Count{}; // 0x60
        uint8 padding_3[0x4]{}; // 0x64
        FString TxtGuide{}; // 0x68
        FString BookID{}; // 0x78
        FString PicturePath{}; // 0x88
        FString PictureDelay{}; // 0x98
        FString ScriptPath{}; // 0xA8
        FString ScriptLabel{}; // 0xB8
        FString ScriptDelay{}; // 0xC8

        // Functions.
    };


}
