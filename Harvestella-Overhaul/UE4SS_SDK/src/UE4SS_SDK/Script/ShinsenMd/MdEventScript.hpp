#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdEventScript
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMdEventScript& operator=(const FMdEventScript& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Path{}; // 0x10
        FString Label{}; // 0x20
        bool TimeEvStartForceSet{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 TimeEvStartH{}; // 0x34
        int32 TimeEvStartM{}; // 0x38
        bool TimeEvEndForceSet{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        int32 TimeEvEndH{}; // 0x40
        int32 TimeEvEndM{}; // 0x44
        FString Weather{}; // 0x48
        FString WeatherFlag{}; // 0x58
        bool WeatherControlEnd{}; // 0x68
        uint8 padding_3[0x7]{}; // 0x69
        FString Directory{}; // 0x70
        FString StepID{}; // 0x80
        FString MapID{}; // 0x90

        // Functions.
    };


}
