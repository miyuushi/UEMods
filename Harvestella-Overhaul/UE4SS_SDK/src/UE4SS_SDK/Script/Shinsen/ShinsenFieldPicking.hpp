#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPickingType.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdPicking.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFieldPicking : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x220
        FString PickingID{}; // 0x238
        FMdPicking MdPicking{}; // 0x248
        EPickingType PickingType{}; // 0x2D0
        uint8 padding_2[0x3]{}; // 0x2D1
        int32 DropLevel{}; // 0x2D4
        FString DropGroupID{}; // 0x2D8
        int32 DropNumMax{}; // 0x2E8
        bool bTargetVisibility{}; // 0x2EC
        bool bDispMiniMapIcon{}; // 0x2ED
        uint8 padding_3[0x2]{}; // 0x2EE
        int32 MiniMapSubID{}; // 0x2F0
        uint8 padding_4[0x4]{}; // 0x2F4

        // Functions.
    };


}
