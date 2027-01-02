#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTCompositeNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTComposite_WeightedMultipleRandom : public WSDK::UBTCompositeNode
    {
    public:
        // Properties.
        TArray<float> ChildSelectingRate{}; // 0x90

        // Functions.
    };


}
