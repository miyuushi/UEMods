#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetTutorialBook : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FString BookID{}; // 0x2F8

        // Functions.
        void HideTutorialWidget(bool bHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorialBook:HideTutorialWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
