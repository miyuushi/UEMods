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
    // Size: 0x2D8 (unaligned: 0x2D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_BreakTimeItemInfo_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_CategoryIcon{}; // 0x268
        UImage* Image_Item{}; // 0x270
        UImage* Image_Stomach{}; // 0x278
        UTextBlock* TextBlock_BackpackNum{}; // 0x280
        UTextBlock* TextBlock_Explain{}; // 0x288
        UTextBlock* TextBlock_Flavor{}; // 0x290
        UTextBlock* TextBlock_Name{}; // 0x298
        UTextBlock* TextBlock_StaminaNum{}; // 0x2A0
        UTextBlock* TextBlock_StorageBoxNum{}; // 0x2A8
        FString ItemId{}; // 0x2B0
        FString WaitingLoadImagePath{}; // 0x2C0
        bool bIsLoadingImage{}; // 0x2D0

        // Functions.
        void OnLoaded_89405C384E5F91C472FF6FB9A7FA75DB(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:OnLoaded_89405C384E5F91C472FF6FB9A7FA75DB", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_CE18555E494680FF291DA9857705067A(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:OnLoaded_CE18555E494680FF291DA9857705067A", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_DD995BD84BE54B0C4EC27E9C1568B179(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:OnLoaded_DD995BD84BE54B0C4EC27E9C1568B179", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:SetupItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_BreakTimeItemInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItemInfo.WBP_BreakTimeItemInfo_C:ExecuteUbergraph_WBP_BreakTimeItemInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
