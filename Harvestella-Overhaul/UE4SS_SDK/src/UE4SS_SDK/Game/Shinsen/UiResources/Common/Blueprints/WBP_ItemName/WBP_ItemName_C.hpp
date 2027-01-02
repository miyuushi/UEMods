#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ItemName_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Item{}; // 0x268
        UTextBlock* TextBlock_Text{}; // 0x270
        FKey Key{}; // 0x278
        FString ItemId{}; // 0x290
        TMap<FKey, UTexture2D*> KeyToTexture{}; // 0x2A0

        // Functions.
        void OnLoaded_2FBBC7D94D46EC0B299EFD8C0CE9D276(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ItemName.WBP_ItemName_C:OnLoaded_2FBBC7D94D46EC0B299EFD8C0CE9D276", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ItemName.WBP_ItemName_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFromCurrentParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ItemName.WBP_ItemName_C:UpdateFromCurrentParam", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemID(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ItemName.WBP_ItemName_C:SetItemID", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ItemName(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ItemName.WBP_ItemName_C:ExecuteUbergraph_WBP_ItemName", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
