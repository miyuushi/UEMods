#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetWorldMapGuide : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.

        // Functions.
        void UpdatePetGuide(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetWorldMapGuide:UpdatePetGuide", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DispEnterArea(bool bDisp, bool bIsAirship)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetWorldMapGuide:DispEnterArea", 2)
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsAirship, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
