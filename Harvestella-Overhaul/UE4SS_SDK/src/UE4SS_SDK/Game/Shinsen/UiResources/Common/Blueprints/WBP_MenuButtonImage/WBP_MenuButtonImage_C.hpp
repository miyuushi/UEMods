#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetButtonImage.hpp>

namespace WSDK
{
    class UScaleBox;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x294, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MenuButtonImage_C : public WSDK::UShinsenWidgetButtonImage
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x280
        UScaleBox* ScaleBox_Root{}; // 0x288
        int32 Height{}; // 0x290

        // Functions.
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MenuButtonImage.WBP_MenuButtonImage_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MenuButtonImage.WBP_MenuButtonImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_MenuButtonImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MenuButtonImage.WBP_MenuButtonImage_C:ExecuteUbergraph_WBP_MenuButtonImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
