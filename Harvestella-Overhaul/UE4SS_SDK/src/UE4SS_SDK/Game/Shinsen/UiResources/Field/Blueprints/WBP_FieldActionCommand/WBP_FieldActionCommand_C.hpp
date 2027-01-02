#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x2F8
    // Size: 0x388 (unaligned: 0x381, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldActionCommand_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Command{}; // 0x300
        UCanvasPanel* CanvasPanel_Command_1{}; // 0x308
        UCanvasPanel* CanvasPanel_Command_2{}; // 0x310
        UCanvasPanel* CanvasPanel_Name{}; // 0x318
        UCanvasPanel* CanvasPanel_Root{}; // 0x320
        UImage* Image_CommandBack{}; // 0x328
        UImage* Image_CommandBack_1{}; // 0x330
        UImage* Image_CommandBack_2{}; // 0x338
        UImage* Image_NameBack{}; // 0x340
        UTextBlock* TextBlock_Command{}; // 0x348
        UTextBlock* TextBlock_Command_1{}; // 0x350
        UTextBlock* TextBlock_Command_2{}; // 0x358
        UTextBlock* TextBlock_Name{}; // 0x360
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x368
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_1{}; // 0x370
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_2{}; // 0x378
        bool bCommandVisible{}; // 0x380

        // Functions.
        void SetCommandButtonandText(TArray<FButtonAndText>& ButtonAndText, FText TargetText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:Set Command Button and Text", 40)
            UE_COPY_PROPERTY_CUSTOM(TargetText, FText, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonAndText, TArray<FButtonAndText>, 0x0)
        }
        void GetHarvestName(FString& HarvestId, FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:GetHarvestName", 40)
            UE_COPY_PROPERTY_CUSTOM(HarvestId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x10)
        }
        void UpdateName(bool& bDisp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:UpdateName", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bDisp, bool, 0x0)
        }
        void SetNameText(FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:SetNameText", 24)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNameVisibility(bool Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:SetNameVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool UpdateCommand()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:UpdateCommand", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetCommandVisibility(bool Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:SetCommandVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCommandText(FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:Set Command Text", 24)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldActionCommand(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionCommand.WBP_FieldActionCommand_C:ExecuteUbergraph_WBP_FieldActionCommand", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
