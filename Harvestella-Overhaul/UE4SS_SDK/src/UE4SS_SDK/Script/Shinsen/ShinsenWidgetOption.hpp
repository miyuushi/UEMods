#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionItem.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetOption : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        bool bInMainGame{}; // 0x2F8
        uint8 padding_1[0x7]{}; // 0x2F9
        FOptionItem Item{}; // 0x300

        // Functions.
        void SetDefaultGraphics()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetOption:SetDefaultGraphics", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetOption:SetDefault", 0)
            UE_CALL_FUNCTION()
        }
    };


}
