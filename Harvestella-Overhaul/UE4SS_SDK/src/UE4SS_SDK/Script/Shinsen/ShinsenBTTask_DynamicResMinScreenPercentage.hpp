#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_DynamicResMinScreenPercentage : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bRestore{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        int32 PercentValue{}; // 0x74

        // Functions.
    };


}
