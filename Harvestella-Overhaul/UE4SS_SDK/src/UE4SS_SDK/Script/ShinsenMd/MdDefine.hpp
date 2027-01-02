#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDefine
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMdDefine& operator=(const FMdDefine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Category{}; // 0x10
        int32 Param_s32_00{}; // 0x20
        float Param_f32_00{}; // 0x24
        FString Param_str_00{}; // 0x28

        // Functions.
    };


}
