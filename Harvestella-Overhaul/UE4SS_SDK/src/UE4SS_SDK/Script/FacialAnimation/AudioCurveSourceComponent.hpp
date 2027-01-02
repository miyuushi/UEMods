#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AudioComponent.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x860
    // Size: 0x8A0 (unaligned: 0x8A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAudioCurveSourceComponent : public WSDK::UAudioComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x860
        FName CurveSourceBindingName{}; // 0x868
        float CurveSyncOffset{}; // 0x870
        uint8 padding_2[0x2C]{}; // 0x874

        // Functions.
    };


}
