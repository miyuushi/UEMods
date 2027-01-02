#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdBreakTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMdBreakTime& operator=(const FMdBreakTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Party1{}; // 0x10
        FString Party2{}; // 0x20
        FString Party2out{}; // 0x30
        int32 Req1{}; // 0x40
        int32 Req1AND{}; // 0x44
        int32 Req1OR{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        FString RequiredID{}; // 0x50
        FString StoryStepID{}; // 0x60
        FString FlagID{}; // 0x70
        FString ScriptPath{}; // 0x80
        FString ScriptLabel{}; // 0x90

        // Functions.
    };


}
