#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class UDataTable;

    // Super Size: 0x2F8
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetKeySettings : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.

        // Functions.
        UDataTable* GetDefaultKeySettingTable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetKeySettings:GetDefaultKeySettingTable", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDataTable*, 0x0)
        }
    };


}
