#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UShinsenWidgetButtonImage;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldButton2 : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_l_icon{}; // 0x260
        UImage* Image_u_icon_frame{}; // 0x268
        UImage* Image_u_icon{}; // 0x270
        UTextBlock* TextBlock_u{}; // 0x278
        UImage* Image_Button{}; // 0x280
        UShinsenWidgetButtonImage* Image_u_Button{}; // 0x288
        UShinsenWidgetButtonImage* Image_l_Button{}; // 0x290
        TArray<UTexture2D*> TextureIconBattle{}; // 0x298
        TArray<UTexture2D*> TextureIconFarm{}; // 0x2A8
        UTexture2D* TextureFrameHQ{}; // 0x2B8
        uint8 padding_1[0x10]{}; // 0x2C0

        // Functions.
        void SetItemIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldButton2:SetItemIcon", 0)
            UE_CALL_FUNCTION()
        }
    };


}
