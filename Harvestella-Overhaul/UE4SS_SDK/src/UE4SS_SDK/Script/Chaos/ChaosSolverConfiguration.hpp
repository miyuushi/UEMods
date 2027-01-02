#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EClusterUnionMethod.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverBreakingFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverCollisionFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverTrailingFilterSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x4)
    struct RC_UE4SS_SDK_API FChaosSolverConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FChaosSolverConfiguration& operator=(const FChaosSolverConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Iterations{}; // 0x0
        int32 CollisionPairIterations{}; // 0x4
        int32 PushOutIterations{}; // 0x8
        int32 CollisionPushOutPairIterations{}; // 0xC
        float CollisionMarginFraction{}; // 0x10
        float CollisionMarginMax{}; // 0x14
        float CollisionCullDistance{}; // 0x18
        int32 JointPairIterations{}; // 0x1C
        int32 JointPushOutPairIterations{}; // 0x20
        float ClusterConnectionFactor{}; // 0x24
        EClusterUnionMethod ClusterUnionConnectionType{}; // 0x28
        bool bGenerateCollisionData{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        FSolverCollisionFilterSettings CollisionFilterSettings{}; // 0x2C
        bool bGenerateBreakData{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        FSolverBreakingFilterSettings BreakingFilterSettings{}; // 0x40
        bool bGenerateTrailingData{}; // 0x50
        uint8 padding_3[0x3]{}; // 0x51
        FSolverTrailingFilterSettings TrailingFilterSettings{}; // 0x54
        bool bGenerateContactGraph{}; // 0x64
        uint8 padding_4[0x3]{}; // 0x65

        // Functions.
    };


}
