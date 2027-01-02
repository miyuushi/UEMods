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
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2C8 (unaligned: 0x2C1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookInfoFish_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_CategoryIcon{}; // 0x268
        UImage* Image_Item{}; // 0x270
        UTextBlock* TextBlock_BackpackNum{}; // 0x278
        UTextBlock* TextBlock_Flavor{}; // 0x280
        UTextBlock* TextBlock_Name{}; // 0x288
        UTextBlock* TextBlock_Record{}; // 0x290
        UTextBlock* TextBlock_StorageBoxNum{}; // 0x298
        FString ItemId{}; // 0x2A0
        FString WaitingLoadImagePath{}; // 0x2B0
        bool bIsLoadingImage{}; // 0x2C0

        // Functions.
        void SetTextItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:Set Text Item Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextFlavor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:Set Text Flavor", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_7C56FA7E46FB3E6E652D4DBE567246D4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:OnLoaded_7C56FA7E46FB3E6E652D4DBE567246D4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_D8D590254B816FFA47C3869ED9AC1690(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:OnLoaded_D8D590254B816FFA47C3869ED9AC1690", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_2B002AC64D9325A23D25E68F11861A93(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:OnLoaded_2B002AC64D9325A23D25E68F11861A93", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:SetupItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookInfoFish(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoFish.WBP_PictureBookInfoFish_C:ExecuteUbergraph_WBP_PictureBookInfoFish", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
