#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTCompositeNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTComposite_SequenceWithBreakByBlackboardConditionsBlackboardInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTComposite_SequenceWithBreakByBlackboardConditions : public WSDK::UBTCompositeNode
    {
    public:
        // Properties.
        TArray<FShinsenBTComposite_SequenceWithBreakByBlackboardConditionsBlackboardInfo> BlackboardInfos{}; // 0x90

        // Functions.
    };


}
