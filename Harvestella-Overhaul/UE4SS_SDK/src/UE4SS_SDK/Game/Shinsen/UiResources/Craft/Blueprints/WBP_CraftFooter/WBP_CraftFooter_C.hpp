#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTextBlock;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_Money_C;

    // Super Size: 0x260
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftFooter_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UTextBlock* TextBlock_Money{}; // 0x268
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem1{}; // 0x270
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem2{}; // 0x278
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem3{}; // 0x280
        UWBP_ButtonAndTextItem_C* WBP_ButtonAndTextItem4{}; // 0x288
        UWBP_Money_C* WBP_Money{}; // 0x290
        TArray<UWBP_ButtonAndTextItem_C*> FooterButtons{}; // 0x298

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftFooter.WBP_CraftFooter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterButtons(TArray<FButtonAndText>& Buttons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftFooter.WBP_CraftFooter_C:SetFooterButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Buttons, TArray<FButtonAndText>, 0x0)
        }
        void SetDisableButtons(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftFooter.WBP_CraftFooter_C:SetDisableButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void ExecuteUbergraph_WBP_CraftFooter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftFooter.WBP_CraftFooter_C:ExecuteUbergraph_WBP_CraftFooter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
