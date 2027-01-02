#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UAnimSequence;
    class UBlendSpace;
    class UBlendSpaceBase;

    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAnimInstanceBasePoseArg
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FShinsenAnimInstanceBasePoseArg& operator=(const FShinsenAnimInstanceBasePoseArg& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UBlendSpaceBase* BlendSpaceIdleMove{}; // 0x0
        UBlendSpaceBase* BlendSpaceIdleMoveDying{}; // 0x8
        UBlendSpace* BlendSpaceIdleMoveAllDir{}; // 0x10
        UBlendSpace* BlendSpaceIdleMoveAllDirDying{}; // 0x18
        UBlendSpace* BlendSpaceTurn{}; // 0x20
        UAnimSequence* SequenceJumpStart{}; // 0x28
        UAnimSequence* SequenceJumpTop{}; // 0x30
        UAnimSequence* SequenceJumpFall{}; // 0x38
        UAnimSequence* SequenceJumpLand{}; // 0x40
        UAnimSequence* SequenceWalkStopL{}; // 0x48
        UAnimSequence* SequenceWalkStopR{}; // 0x50
        UAnimSequence* SequenceRunStopL{}; // 0x58
        UAnimSequence* SequenceRunStopR{}; // 0x60
        UAnimSequence* SequenceDashStopL{}; // 0x68
        UAnimSequence* SequenceDashStopR{}; // 0x70
        UAnimMontage* MontageDead{}; // 0x78
        UAnimMontage* MontageSleep{}; // 0x80
        UAnimSequence* SequenceDamageL{}; // 0x88
        UAnimSequence* SequenceDamageR{}; // 0x90
        UAnimSequence* SequenceDown{}; // 0x98
        UAnimSequence* SequenceGetUp{}; // 0xA0
        UAnimMontage* MontageBlow{}; // 0xA8
        UAnimMontage* MontageStun{}; // 0xB0
        UAnimMontage* MontageCharm{}; // 0xB8
        UAnimMontage* MontageFear{}; // 0xC0
        UAnimMontage* MontageDpsGaugeFailed{}; // 0xC8
        UAnimMontage* MontageEnemyStayStart{}; // 0xD0
        UAnimMontage* MontageEnemyStayEnd{}; // 0xD8
        UAnimMontage* MontageItemEat{}; // 0xE0
        UAnimMontage* MontageItemRaiseS{}; // 0xE8
        UAnimMontage* MontageItemRaiseL{}; // 0xF0
        UAnimMontage* MontageDodgeFront{}; // 0xF8
        UAnimSequence* SequenceDefaultIdleToCrossArms{}; // 0x100
        UAnimSequence* SequenceDefaultIdleToHandsOnHips{}; // 0x108
        UAnimSequence* SequenceCrossArmsToDefaultIdle{}; // 0x110
        UAnimSequence* SequenceCrossArmsToHandsOnHips{}; // 0x118
        UAnimSequence* SequenceHandsOnHipsToDefaultIdle{}; // 0x120
        UAnimSequence* SequenceHandsOnHipsToCrossArms{}; // 0x128

        // Functions.
    };


}
