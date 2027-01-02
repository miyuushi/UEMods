#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UObject;
    class USpacer;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldActionResultItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Window{}; // 0x300
        UHorizontalBox* HorizontalBox_Result{}; // 0x308
        UImage* Image_Back{}; // 0x310
        UImage* Image_CategoryIcon{}; // 0x318
        USpacer* Spacer_CategoryIcon{}; // 0x320
        UTextBlock* TextBlock_Result{}; // 0x328
        float DisplayWait{}; // 0x330
        uint8 padding_1[0x4]{}; // 0x334
        FText Message{}; // 0x338
        FString IconPath{}; // 0x350

        // Functions.
        void DrawText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:Draw Text", 0)
            UE_CALL_FUNCTION()
        }
        void ReDraw()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:Re Draw", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_BAFC46744F81C3772F868C9E7315FA03(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:OnLoaded_BAFC46744F81C3772F868C9E7315FA03", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void LoadCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:LoadCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldActionResultItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionResultItem.WBP_FieldActionResultItem_C:ExecuteUbergraph_WBP_FieldActionResultItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
