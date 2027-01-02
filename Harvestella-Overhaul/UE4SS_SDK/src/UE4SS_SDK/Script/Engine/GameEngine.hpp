#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Engine.hpp>

namespace WSDK
{
    class UGameInstance;

    // Super Size: 0xD40
    // Size: 0xD90 (unaligned: 0xD90, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameEngine : public WSDK::UEngine
    {
    public:
        // Properties.
        float MaxDeltaTime{}; // 0xD40
        float ServerFlushLogInterval{}; // 0xD44
        UGameInstance* GameInstance{}; // 0xD48
        uint8 padding_1[0x40]{}; // 0xD50

        // Functions.
    };


}
