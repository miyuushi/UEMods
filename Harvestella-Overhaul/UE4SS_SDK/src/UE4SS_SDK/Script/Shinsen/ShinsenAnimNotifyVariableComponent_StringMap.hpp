#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAnimNotifyVariableComponent_StringMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FShinsenAnimNotifyVariableComponent_StringMap& operator=(const FShinsenAnimNotifyVariableComponent_StringMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FString> Map{}; // 0x0

        // Functions.
    };


}
