#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_CommonAI_AvoidMove : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        float GiveupTime{}; // 0x70
        float GoalAfterWaitTime{}; // 0x74
        float UpdateInterval{}; // 0x78
        float CharacterRadiusMultiple{}; // 0x7C
        float AvoidDistanceMultiple{}; // 0x80
        bool bShowDebugBox{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
    };


}
