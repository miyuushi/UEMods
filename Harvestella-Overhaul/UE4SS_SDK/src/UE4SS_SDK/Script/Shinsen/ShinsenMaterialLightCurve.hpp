#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCurveColorParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCurveFloatParam.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenMaterialLightCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FShinsenMaterialLightCurve& operator=(const FShinsenMaterialLightCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* MaterialInterface{}; // 0x0
        FName SlotName{}; // 0x8
        TArray<FShinsenCurveFloatParam> CurveFloatParam{}; // 0x10
        TArray<FShinsenCurveColorParam> CurveColorParam{}; // 0x20

        // Functions.
    };


}
