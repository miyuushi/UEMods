#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldButtonDetailLabel : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_Base{}; // 0x260
        UTextBlock* TextBlock_Title_L{}; // 0x268
        UTextBlock* TextBlock_Title_R{}; // 0x270
        bool bLeft{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        FString TitleTextID{}; // 0x280

        // Functions.
        void SetTextId(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldButtonDetailLabel:SetTextId", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
