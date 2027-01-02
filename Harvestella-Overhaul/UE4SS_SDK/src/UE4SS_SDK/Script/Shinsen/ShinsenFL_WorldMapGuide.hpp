#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_WorldMapGuide : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateWorldMapPetGuide(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_WorldMapGuide:UpdateWorldMapPetGuide", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_WorldMapGuide")
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DispWorldMapGuideEnterArea(bool bDisp, bool bIsAirship)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_WorldMapGuide:DispWorldMapGuideEnterArea", 2)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_WorldMapGuide")
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsAirship, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DispWorldMapGuide(bool bDisp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_WorldMapGuide:DispWorldMapGuide", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_WorldMapGuide")
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
