#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialAttributesInput : public WSDK::FExpressionInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMaterialAttributesInput& operator=(const FMaterialAttributesInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 PropertyConnectedBitmask{}; // 0x14

        // Functions.
    };


}
