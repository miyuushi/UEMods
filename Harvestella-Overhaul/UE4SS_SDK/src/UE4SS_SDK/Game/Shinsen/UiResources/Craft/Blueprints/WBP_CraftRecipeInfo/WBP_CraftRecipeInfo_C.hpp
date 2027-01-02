#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdRecipe.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class UShinsenGameInstance;
    class UTextBlock;
    class UWBP_CraftItemIcon_C;
    class UWBP_CraftQualityGage_C;

    // Super Size: 0x2F8
    // Size: 0x7E0 (unaligned: 0x7D9, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftRecipeInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasDecidButton{}; // 0x300
        UCanvasPanel* CanvasDecidText{}; // 0x308
        UCanvasPanel* CanvasItemBGs{}; // 0x310
        UCanvasPanel* CanvasItemIcon{}; // 0x318
        UCanvasPanel* CanvasPanel_Cook{}; // 0x320
        UCanvasPanel* CanvasPanel_Main{}; // 0x328
        UCanvasPanel* CanvasPanneMaterialName{}; // 0x330
        UImage* Image_CategoryIcon{}; // 0x338
        UImage* Image_Gage_1{}; // 0x340
        UImage* Image_Gage_2{}; // 0x348
        UImage* Image_Gage_3{}; // 0x350
        UImage* Image_Gage_4{}; // 0x358
        UImage* Image_Gage_5{}; // 0x360
        UImage* Image_HQSwopIcon_1{}; // 0x368
        UImage* Image_HQSwopIcon_2{}; // 0x370
        UImage* Image_HQSwopIcon_3{}; // 0x378
        UImage* Image_HQSwopIcon_4{}; // 0x380
        UImage* Image_HQSwopIcon_5{}; // 0x388
        UImage* Image_IconClock{}; // 0x390
        UImage* Image_Item{}; // 0x398
        UImage* Image_ItemIconBG1{}; // 0x3A0
        UImage* Image_ItemIconBG2{}; // 0x3A8
        UImage* Image_ItemIconBG3{}; // 0x3B0
        UImage* Image_ItemIconBG4{}; // 0x3B8
        UImage* Image_ItemIconBG5{}; // 0x3C0
        UImage* Image_MaterialCursor{}; // 0x3C8
        UImage* Image_MaterialCursorBG{}; // 0x3D0
        UImage* Image_MaterialNameBG{}; // 0x3D8
        UImage* Image_Stomach{}; // 0x3E0
        UWBP_CraftItemIcon_C* ItemIcon1{}; // 0x3E8
        UWBP_CraftItemIcon_C* ItemIcon2{}; // 0x3F0
        UWBP_CraftItemIcon_C* ItemIcon3{}; // 0x3F8
        UWBP_CraftItemIcon_C* ItemIcon4{}; // 0x400
        UWBP_CraftItemIcon_C* ItemIcon5{}; // 0x408
        UTextBlock* Text_StomachValue{}; // 0x410
        UTextBlock* TextBlock_BoxItemNum{}; // 0x418
        UTextBlock* TextBlock_DoCraft{}; // 0x420
        UTextBlock* TextBlock_Explain{}; // 0x428
        UTextBlock* TextBlock_Flavor{}; // 0x430
        UTextBlock* TextBlock_ItemNum_1{}; // 0x438
        UTextBlock* TextBlock_ItemNum_2{}; // 0x440
        UTextBlock* TextBlock_ItemNum_3{}; // 0x448
        UTextBlock* TextBlock_ItemNum_4{}; // 0x450
        UTextBlock* TextBlock_ItemNum_5{}; // 0x458
        UTextBlock* TextBlock_MaterialName{}; // 0x460
        UTextBlock* TextBlock_Name{}; // 0x468
        UTextBlock* TextBlock_RuckItemNum{}; // 0x470
        UTextBlock* TextBlock_UseTime{}; // 0x478
        UWBP_CraftQualityGage_C* WBP_CraftQualityGauge_1{}; // 0x480
        UWBP_CraftQualityGage_C* WBP_CraftQualityGauge_2{}; // 0x488
        UWBP_CraftQualityGage_C* WBP_CraftQualityGauge_3{}; // 0x490
        UWBP_CraftQualityGage_C* WBP_CraftQualityGauge_4{}; // 0x498
        UWBP_CraftQualityGage_C* WBP_CraftQualityGauge_5{}; // 0x4A0
        FString Mode{}; // 0x4A8
        FString CraftItemID{}; // 0x4B8
        FString PreRecipeID{}; // 0x4C8
        FString RecipeID{}; // 0x4D8
        FMdItem ItemData{}; // 0x4E8
        FMdRecipe RecipeData{}; // 0x618
        int32 PreIndex{}; // 0x700
        int32 SelectMaterialIndex{}; // 0x704
        int32 MaxSelectMaterialIndex{}; // 0x708
        int32 TotalQuality{}; // 0x70C
        FVector2D CursorTargetOfs{}; // 0x710
        FVector2D DecideCursorSize{}; // 0x718
        FVector2D MaterialCursorSize{}; // 0x720
        bool IsSelectDecide{}; // 0x728
        bool IsCreatable{}; // 0x729
        uint8 padding_1[0x6]{}; // 0x72A
        FMulticastScriptDelegate EndSelectMaterialDispatcher{}; // 0x730
        TArray<FText> MaterialNameList{}; // 0x740
        TArray<FString> MterialIdList{}; // 0x750
        UMaterialInstanceDynamic* ItemImageMaterial{}; // 0x760
        FMulticastScriptDelegate OpenExcuteDialogDispatcher{}; // 0x768
        UShinsenGameInstance* ShinsenGameInstance{}; // 0x778
        FMulticastScriptDelegate MovedCursorToDecidDispatcher{}; // 0x780
        FMulticastScriptDelegate MovedCursorToMaterialDispatcher{}; // 0x790
        FMulticastScriptDelegate OpenDropInfoDispatcher{}; // 0x7A0
        TSoftObjectPtr<UObject> LoadImageAsset{}; // 0x7B0
        bool bBusyLoading{}; // 0x7D8

        // Functions.
        int32 GetCraftHQItemNum(FString& BaseItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Get Craft HQ Item Num", 20)
            UE_COPY_PROPERTY_CUSTOM(BaseItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void ChangeMaterialQuality()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Change Material Quality", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Setup Item Info", 0)
            UE_CALL_FUNCTION()
        }
        void SetupExecuteButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Setup Execute Button", 0)
            UE_CALL_FUNCTION()
        }
        void SetRequiredTime()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Required Time", 0)
            UE_CALL_FUNCTION()
        }
        void SetCursorTargetOfsDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Cursor Target Ofs Decide", 0)
            UE_CALL_FUNCTION()
        }
        void InitCursoPos()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Init Curso Pos", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetHqNum(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Get Hq Num", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetUseNum(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Get Use Num", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void SetMaterials()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Materials", 0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialNum(UTextBlock* Target, FString& ItemID, int32 InUseNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Material Num", 28)
            UE_COPY_PROPERTY_CUSTOM(Target, UTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InUseNum, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetupMaterialList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Setup Material List", 0)
            UE_CALL_FUNCTION()
        }
        void SetHQIcon(int32 InIndex, bool InIsHQ)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set HQ Icon", 5)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIsHQ, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void IsEnoughChangeQuality(FString& InItemId, int32 InUseNum, bool& Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Is Enough Change Quality", 21)
            UE_COPY_PROPERTY_CUSTOM(InUseNum, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InItemId, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Enable, bool, 0x14)
        }
        void SwitchQualityChangeIcon(UImage* InImage, bool IsHQ)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Switch Quality Change Icon", 9)
            UE_COPY_PROPERTY_CUSTOM(InImage, UImage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsHQ, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetHQFlags(TArray<bool>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Get HQ Flags", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<bool>, 0x0)
        }
        int32 GetHqItemNum(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Get Hq Item Num", 20)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void ChangeSelectMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Change Select Material", 0)
            UE_CALL_FUNCTION()
        }
        void SetCursorTargetOfsMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Cursor Target Ofs Material", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconBG(UImage* InImageBG, bool IsHQ)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Icon BG", 9)
            UE_COPY_PROPERTY_CUSTOM(InImageBG, UImage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsHQ, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCIconQuality(int32 InTotalQuality)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set CIcon Quality", 4)
            UE_COPY_PROPERTY_CUSTOM(InTotalQuality, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVisibilityMaterialCursor(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Visibility Material Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Move Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCursorSizeDecide(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Update Cursor Size Decide", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStorageNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Storage Num", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateInfoText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Update Info Text", 0)
            UE_CALL_FUNCTION()
        }
        bool IsHQItem(FString& InItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Is HQ Item", 17)
            UE_COPY_PROPERTY_CUSTOM(InItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsHighQuality()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:IsHighQuality", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasExperienceMaking()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:HasExperienceMaking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetSelectMaterialQuality(int32 MterialIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Select Material Quality", 4)
            UE_COPY_PROPERTY_CUSTOM(MterialIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateTotalQuality()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:UpdateTotalQuality", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeCook()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Initialize Cook", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCookMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Setup Cook Mode", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCraftMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Setup Craft Mode", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_97ED367E4343A9C330B709B6F654E57B(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:OnLoaded_97ED367E4343A9C330B709B6F654E57B", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetRecipeID(FString& InRecipeID, bool IsCreatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:SetRecipeID", 17)
            UE_COPY_PROPERTY_CUSTOM(InRecipeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsCreatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ActivateMaterialCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:ActivateMaterialCursor", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDialogCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:OnDialogCancel", 0)
            UE_CALL_FUNCTION()
        }
        void SetMode(FString& Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Mode", 16)
            UE_COPY_PROPERTY_CUSTOM(Mode, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMainTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Main Texture", 0)
            UE_CALL_FUNCTION()
        }
        void SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:Set Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void LoadImage(TSoftObjectPtr<UObject> Asset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:LoadImage", 40)
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftRecipeInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:ExecuteUbergraph_WBP_CraftRecipeInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OpenDropInfoDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:OpenDropInfoDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MovedCursorToMaterialDispatcher__DelegateSignature(bool bDisableA)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:MovedCursorToMaterialDispatcher__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisableA, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void MovedCursorToDecidDispatcher__DelegateSignature(bool IsCreatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:MovedCursorToDecidDispatcher__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCreatable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OpenExcuteDialogDispatcher__DelegateSignature(FString& RecipeID, FString& Mode, TArray<bool>& IsHighQualityList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:OpenExcuteDialogDispatcher__DelegateSignature", 48)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsHighQualityList, TArray<bool>, 0x20)
        }
        void EndSelectMaterialDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftRecipeInfo.WBP_CraftRecipeInfo_C:EndSelectMaterialDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
