#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULensModel;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLensInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLensInfo& operator=(const FLensInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString LensModelName{}; // 0x0
        FString LensSerialNumber{}; // 0x10
        TSubclassOf<ULensModel> LensModel{}; // 0x20
        FVector2D SensorDimensions{}; // 0x28

        // Functions.
    };


}
