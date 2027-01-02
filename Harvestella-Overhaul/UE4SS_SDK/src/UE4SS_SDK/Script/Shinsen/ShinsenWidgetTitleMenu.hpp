#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetTitleMenu : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.

        // Functions.
        void SetVisibleTrialBG(bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTitleMenu:SetVisibleTrialBG", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEnableWarningLogo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTitleMenu:IsEnableWarningLogo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
