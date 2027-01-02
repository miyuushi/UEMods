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
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNaviRootPointImport : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FNaviRootPointImport& operator=(const FNaviRootPointImport& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Ignore{}; // 0x8
        FName Name{}; // 0x18
        FString Comment{}; // 0x20
        FName Map{}; // 0x30
        float X{}; // 0x38
        float Y{}; // 0x3C
        float Z{}; // 0x40
        float R{}; // 0x44
        float Dir{}; // 0x48
        FName Connect1{}; // 0x4C
        FName Connect2{}; // 0x54
        FName Connect3{}; // 0x5C
        FName Connect4{}; // 0x64
        FName Connect5{}; // 0x6C
        FName Connect6{}; // 0x74
        uint8 padding_1[0x4]{}; // 0x7C

        // Functions.
    };


}
