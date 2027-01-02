#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldItemSelectChild : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_Icon{}; // 0x260
        UImage* Image_Bg{}; // 0x268
        UTextBlock* TextBlock_Num{}; // 0x270
        FString ItemId{}; // 0x278
        int32 ItemNum{}; // 0x288
        uint8 padding_1[0x4]{}; // 0x28C
        UTexture2D* TextureFrameNormal{}; // 0x290
        UTexture2D* TextureFrameHQ{}; // 0x298
        uint8 padding_2[0x8]{}; // 0x2A0

        // Functions.
        void UpdateAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldItemSelectChild:UpdateAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void SetItem(FItem& InItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldItemSelectChild:SetItem", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InItem, FItem, 0x0)
        }
    };


}
