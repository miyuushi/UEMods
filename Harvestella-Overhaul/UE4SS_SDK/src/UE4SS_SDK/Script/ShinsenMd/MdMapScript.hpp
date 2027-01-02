#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/EScriptType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdMapScript
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMdMapScript& operator=(const FMdMapScript& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        EScriptType ScriptKind{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString Path{}; // 0x18
        FString Label{}; // 0x28
        EScriptType ScriptKind_AfterFade{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39
        FString Path_AfterFade{}; // 0x40
        FString Label_AfterFade{}; // 0x50
        EScriptType ScriptKind_End{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61
        FString Path_End{}; // 0x68
        FString Label_End{}; // 0x78

        // Functions.
    };


}
