#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSFarmSprinkleSprat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSFarmSprinkleSprat& operator=(const FSFarmSprinkleSprat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Num_4_AE89BB7D41482ED152BA21BDBF07327F{}; // 0x0
        FVector Pos_5_E52DEC524A8135F01D9A2D81F534D0A0{}; // 0x4
        float Size_9_CF22251B445D981CAE7C7FB4C86CC742{}; // 0x10
        float Strength_11_40A94357466E5C88FEFBCBB84957A461{}; // 0x14
        UMaterialInstanceDynamic* Material_14_599F0D3F4EC33F4061C91F8F96DFE740{}; // 0x18

        // Functions.
    };


}
