#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScheduleBehaviorImport : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FScheduleBehaviorImport& operator=(const FScheduleBehaviorImport& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Ignore{}; // 0x8
        FName ID{}; // 0x18
        FString Comment{}; // 0x20
        FName Map{}; // 0x30
        float X{}; // 0x38
        float Y{}; // 0x3C
        float Z{}; // 0x40
        float Dir{}; // 0x44
        FName Motion{}; // 0x48
        float R{}; // 0x50
        float Rate{}; // 0x54

        // Functions.
    };


}
