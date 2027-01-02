#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetPauseMenuSystem : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        bool isDebug{}; // 0x2F8
        uint8 padding_1[0x7]{}; // 0x2F9

        // Functions.
        bool GetSaveEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetPauseMenuSystem:GetSaveEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
