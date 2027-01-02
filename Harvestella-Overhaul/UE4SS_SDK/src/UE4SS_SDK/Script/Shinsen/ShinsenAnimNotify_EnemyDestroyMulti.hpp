#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_EnemyDestroyMulti : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TArray<FString> EnemyPositionIDs{}; // 0x38
        bool bUseDead{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
