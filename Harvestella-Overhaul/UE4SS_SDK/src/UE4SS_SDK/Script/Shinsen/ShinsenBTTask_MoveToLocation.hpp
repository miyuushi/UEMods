#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_MoveToLocation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FVector WorldLocation{}; // 0x70
        bool bSetBlackboard{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        FName BlackboardKey{}; // 0x80
        float AspectRadius{}; // 0x88
        bool bStopOnOverlap{}; // 0x8C
        bool IsTaskFailedWhenNotMoveFailed{}; // 0x8D
        uint8 padding_2[0x2]{}; // 0x8E

        // Functions.
    };


}
