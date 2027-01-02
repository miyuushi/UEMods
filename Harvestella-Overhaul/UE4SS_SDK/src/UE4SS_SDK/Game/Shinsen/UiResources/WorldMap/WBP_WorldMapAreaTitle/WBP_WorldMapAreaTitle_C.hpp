#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_WorldMapAreaTitle_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UTextBlock* AreaName{}; // 0x260
        UImage* Image{}; // 0x268
        UImage* Image_163{}; // 0x270
        UImage* Image_454{}; // 0x278

        // Functions.
        void SetAreaNameText(FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/WorldMap/WBP_WorldMapAreaTitle.WBP_WorldMapAreaTitle_C:SetAreaNameText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
