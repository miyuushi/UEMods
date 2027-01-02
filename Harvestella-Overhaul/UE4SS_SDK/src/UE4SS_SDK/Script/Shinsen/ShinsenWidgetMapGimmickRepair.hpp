#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapGimmicType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetMapGimmickRepair : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FString RepairID{}; // 0x2F8
        EMapGimmicType Type{}; // 0x308
        uint8 padding_1[0x7]{}; // 0x309
        FMulticastScriptDelegate OnEndWidget{}; // 0x310

        // Functions.
    };


}
