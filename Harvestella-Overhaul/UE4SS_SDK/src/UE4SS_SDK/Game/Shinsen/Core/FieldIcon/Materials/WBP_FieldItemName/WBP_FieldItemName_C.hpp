#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldItemName_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_Back{}; // 0x260
        UTextBlock* TextBlock_Name{}; // 0x268

        // Functions.
        void SetItemName(FText Name, FVector2D& DrawSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/Materials/WBP_FieldItemName.WBP_FieldItemName_C:SetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FText, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DrawSize, FVector2D, 0x18)
        }
    };


}
