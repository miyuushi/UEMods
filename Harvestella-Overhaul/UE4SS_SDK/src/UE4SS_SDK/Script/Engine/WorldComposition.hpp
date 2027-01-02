#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULevelStreaming;

    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldComposition : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28
        TArray<ULevelStreaming*> TilesStreaming{}; // 0x48
        double TilesStreamingTimeThreshold{}; // 0x58
        bool bLoadAllTilesDuringCinematic{}; // 0x60
        bool bRebaseOriginIn3DSpace{}; // 0x61
        uint8 padding_2[0x2]{}; // 0x62
        float RebaseOriginDistance{}; // 0x64

        // Functions.
    };


}
