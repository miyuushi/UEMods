#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2E8 (unaligned: 0x2E1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ItemInfo_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_CategoryIcon{}; // 0x268
        UCanvasPanel* CanvasPanel_ItemImage{}; // 0x270
        UImage* Image_CategoryIcon{}; // 0x278
        UImage* Image_Item{}; // 0x280
        UImage* Image_Stomach{}; // 0x288
        UTextBlock* TextBlock_BackpackNum{}; // 0x290
        UTextBlock* TextBlock_Explain{}; // 0x298
        UTextBlock* TextBlock_Flavor{}; // 0x2A0
        UTextBlock* TextBlock_Name{}; // 0x2A8
        UTextBlock* TextBlock_StaminaNum{}; // 0x2B0
        UTextBlock* TextBlock_StorageBoxNum{}; // 0x2B8
        FString ItemId{}; // 0x2C0
        FString WaitingLoadImagePath{}; // 0x2D0
        bool bIsLoadingImage{}; // 0x2E0

        // Functions.
        void SetupItemInfo(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ItemInfo.WBP_ItemInfo_C:SetupItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ItemInfo.WBP_ItemInfo_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ItemInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ItemInfo.WBP_ItemInfo_C:ExecuteUbergraph_WBP_ItemInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
