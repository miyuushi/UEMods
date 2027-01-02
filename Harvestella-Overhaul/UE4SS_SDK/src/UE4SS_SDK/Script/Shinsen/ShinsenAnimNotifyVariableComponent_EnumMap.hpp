#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAnimNotifyVariableComponent_EnumMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FShinsenAnimNotifyVariableComponent_EnumMap& operator=(const FShinsenAnimNotifyVariableComponent_EnumMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, uint8> Map{}; // 0x0

        // Functions.
    };


}
