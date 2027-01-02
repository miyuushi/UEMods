#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldButton2.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x2D0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldButton2_C : public WSDK::UShinsenWidgetFieldButton2
    {
    public:
        // Properties.
        UImage* Image_l{}; // 0x2D0
        UImage* Image_u{}; // 0x2D8

        // Functions.
    };


}
