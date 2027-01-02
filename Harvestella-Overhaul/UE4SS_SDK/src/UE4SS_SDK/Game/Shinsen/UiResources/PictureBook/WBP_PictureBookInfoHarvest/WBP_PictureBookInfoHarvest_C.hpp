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
    class UObject;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2F0 (unaligned: 0x2E9, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookInfoHarvest_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_Harvest{}; // 0x268
        UImage* Image_CategoryIcon{}; // 0x270
        UImage* Image_Item{}; // 0x278
        UTextBlock* TextBlock_Area{}; // 0x280
        UTextBlock* TextBlock_Area_1{}; // 0x288
        UTextBlock* TextBlock_BackpackNum{}; // 0x290
        UTextBlock* TextBlock_Explain{}; // 0x298
        UTextBlock* TextBlock_Flavor{}; // 0x2A0
        UTextBlock* TextBlock_Harvest{}; // 0x2A8
        UTextBlock* TextBlock_Harvest_1{}; // 0x2B0
        UTextBlock* TextBlock_Name{}; // 0x2B8
        UTextBlock* TextBlock_StorageBoxNum{}; // 0x2C0
        FString ItemId{}; // 0x2C8
        FString WaitingLoadImagePath{}; // 0x2D8
        bool bIsLoadingImage{}; // 0x2E8

        // Functions.
        void OnLoaded_FF19881C4BC459CB549C2C9DD2A4D235(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:OnLoaded_FF19881C4BC459CB549C2C9DD2A4D235", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8766793F4E9F2C0BB7EB4F884ADF82D2(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:OnLoaded_8766793F4E9F2C0BB7EB4F884ADF82D2", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_878BEC9A4A57341E6115D98894AF4401(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:OnLoaded_878BEC9A4A57341E6115D98894AF4401", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:SetupItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookInfoHarvest(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoHarvest.WBP_PictureBookInfoHarvest_C:ExecuteUbergraph_WBP_PictureBookInfoHarvest", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
