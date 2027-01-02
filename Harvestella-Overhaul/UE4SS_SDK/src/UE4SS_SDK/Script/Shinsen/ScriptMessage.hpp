#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMessageSizePerLine.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScriptMessage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FScriptMessage& operator=(const FScriptMessage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FString> MainArray{}; // 0x0
        TArray<FString> RubyArray{}; // 0x10
        TArray<FScriptTag> TagArray{}; // 0x20
        int32 FontStyle{}; // 0x30
        FScriptMessageSizePerLine SizePerLine{}; // 0x34

        // Functions.
    };


}
