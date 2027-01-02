#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UScrollBox;
    class UWBP_FieldActionResultItem_C;

    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x31C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldActionResult_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UScrollBox* ScrollBox_List{}; // 0x300
        TArray<UWBP_FieldActionResultItem_C*> ItemList{}; // 0x308
        float ScrollOffset{}; // 0x318

        // Functions.
        FText AccessoryToResultMessage(FString& AccessoryID, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Accessory To Result Message", 48)
            UE_COPY_PROPERTY_CUSTOM(AccessoryID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        void ItemToResultIconPath(FString& ItemId, FString& IconPath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Item To Result Icon Path", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconPath, FString, 0x10)
        }
        void ItemToResultMessage(FString& ItemId, int32 ItemNum, FText& Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Item To Result Message", 48)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FText, 0x18)
        }
        void SendFieldAccessoryResult(FName AccessoryID, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Send Field Accessory Result", 12)
            UE_COPY_PROPERTY_CUSTOM(AccessoryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SendFieldItemResult(FName ItemId, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Send Field Item Result", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SendFieldResultMessage(FText Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Send Field Result Message", 24)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void DrawList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Draw List", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldActionResult(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResult.WBP_FieldActionResult_C:ExecuteUbergraph_WBP_FieldActionResult", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
