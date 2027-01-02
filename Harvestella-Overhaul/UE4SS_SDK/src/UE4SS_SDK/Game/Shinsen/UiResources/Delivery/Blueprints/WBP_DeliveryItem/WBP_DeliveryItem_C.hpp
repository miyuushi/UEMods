#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_DeliveryItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_Name{}; // 0x268
        UImage* Image_Badge{}; // 0x270
        UImage* Image_Icon{}; // 0x278
        UImage* Image_Item{}; // 0x280
        UImage* Image_NameBG{}; // 0x288
        UTextBlock* TextBlock_IsDeliverable{}; // 0x290
        UTextBlock* TextBlock_Name{}; // 0x298
        FString DeliveryID{}; // 0x2A0
        FString ItemId{}; // 0x2B0
        FVector2D ImageSize{}; // 0x2C0
        FVector2D ImagePosition{}; // 0x2C8
        FVector2D TextPosition{}; // 0x2D0
        float Scale{}; // 0x2D8
        int32 DeliveryType{}; // 0x2DC
        UMaterialInstanceDynamic* M_Silhouette{}; // 0x2E0
        UTexture2D* Image{}; // 0x2E8

        // Functions.
        void SetItemTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:Set Item Texture", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextureZOrder(bool NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:Set Texture ZOrder", 1)
            UE_COPY_PROPERTY_CUSTOM(NewParam, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEnoughItem(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:Is Enough Item", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetupNamePanel(FString& InItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:Setup Name Panel", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMode(int32 Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:SetMode", 4)
            UE_COPY_PROPERTY_CUSTOM(Selection, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetNameSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:GetNameSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector2D GetNamePositioin()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:GetNamePositioin", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void OnLoaded_85ADFBEF4A8C1E1AB67924B34602E642(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:OnLoaded_85ADFBEF4A8C1E1AB67924B34602E642", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ReportDelivery()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:ReportDelivery", 0)
            UE_CALL_FUNCTION()
        }
        void LoadTexture(UImage* ターゲット, FString& PathString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:LoadTexture", 24)
            UE_COPY_PROPERTY_CUSTOM(ターゲット, UImage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PathString, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_DeliveryItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DeliveryItem.WBP_DeliveryItem_C:ExecuteUbergraph_WBP_DeliveryItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
