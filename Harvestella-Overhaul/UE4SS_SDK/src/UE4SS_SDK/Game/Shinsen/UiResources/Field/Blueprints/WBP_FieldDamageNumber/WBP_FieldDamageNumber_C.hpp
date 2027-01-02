#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldDamageNumber.hpp>

namespace WSDK
{
    class URetainerBox;

    // Super Size: 0x290
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldDamageNumber_C : public WSDK::UShinsenWidgetFieldDamageNumber
    {
    public:
        // Properties.
        URetainerBox* RetainerBox_Root{}; // 0x290

        // Functions.
    };


}
