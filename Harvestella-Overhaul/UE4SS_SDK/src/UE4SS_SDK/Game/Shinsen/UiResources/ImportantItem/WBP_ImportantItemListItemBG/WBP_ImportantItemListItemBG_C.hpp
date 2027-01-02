#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x2F8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ImportantItemListItemBG_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UImage* Image_Bg{}; // 0x2F8

        // Functions.
    };


}
