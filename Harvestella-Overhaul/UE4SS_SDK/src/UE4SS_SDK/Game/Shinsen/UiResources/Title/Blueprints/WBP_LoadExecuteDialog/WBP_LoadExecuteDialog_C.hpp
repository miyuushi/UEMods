#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LoadExecuteDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UHorizontalBox* HorizontalBox_86{}; // 0x310
        UImage* Image_Bg{}; // 0x318
        UImage* Image_StoryCleared{}; // 0x320
        UTextBlock* Text_DayTime{}; // 0x328
        UTextBlock* Text_FileName{}; // 0x330
        FMulticastScriptDelegate LoadExecuteDispatcher{}; // 0x338
        FMulticastScriptDelegate EndDialogDispatcher{}; // 0x348
        FMulticastScriptDelegate OnFadeOutAnim{}; // 0x358

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OpenLoadDialog(FDateTime Realtime, bool IsStoryCleared, UTextBlock* TextBlockFileName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:OpenLoadDialog", 24)
            UE_COPY_PROPERTY_CUSTOM(IsStoryCleared, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TextBlockFileName, UTextBlock*, 0x10)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void DecideEndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:DecideEndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void CancelEndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:CancelEndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LoadExecuteDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:ExecuteUbergraph_WBP_LoadExecuteDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutAnim__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:OnFadeOutAnim__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:EndDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LoadExecuteDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_LoadExecuteDialog.WBP_LoadExecuteDialog_C:LoadExecuteDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
