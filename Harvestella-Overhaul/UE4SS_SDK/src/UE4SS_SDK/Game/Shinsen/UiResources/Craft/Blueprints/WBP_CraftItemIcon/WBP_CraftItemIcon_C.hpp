#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;

    // Super Size: 0x260
    // Size: 0x298 (unaligned: 0x293, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftItemIcon_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Icon{}; // 0x268
        UMaterialInstanceDynamic* ItemImageMaterial{}; // 0x270
        bool bCraft{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        FString LoadPathIcon{}; // 0x280
        bool bMask{}; // 0x290
        bool bIsUnknown{}; // 0x291
        bool bIsLoadBusy{}; // 0x292

        // Functions.
        bool IsUnknownItem(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:Is Unknown Item", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsUnknownItemwithHQ(FString& ItemId, bool bCraft)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:Is Unknown Item with HQ", 18)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCraft, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void OnLoaded_4D0ACF0B4DD8E0DEF7DBBFA171ADF7BE(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:OnLoaded_4D0ACF0B4DD8E0DEF7DBBFA171ADF7BE", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemId(FString& InItemID, bool bMask, bool bCraft)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:Set Item Id", 18)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMask, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bCraft, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void LoadIconTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:LoadIconTexture", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftItemIcon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftItemIcon.WBP_CraftItemIcon_C:ExecuteUbergraph_WBP_CraftItemIcon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
