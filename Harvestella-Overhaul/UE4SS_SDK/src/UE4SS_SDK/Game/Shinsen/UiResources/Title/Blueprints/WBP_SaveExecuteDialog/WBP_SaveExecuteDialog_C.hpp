#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SaveExecuteDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UImage* Image_Bg{}; // 0x310
        UTextBlock* Text_NowTime{}; // 0x318
        FMulticastScriptDelegate SaveExecuteDispatcher{}; // 0x320
        FMulticastScriptDelegate EndDialogDispatcher{}; // 0x330
        FMulticastScriptDelegate OnFadeOutAnim{}; // 0x340

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OpenSaveDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:OpenSaveDialog", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void DecideEndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:DecideEndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void CancelEndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:CancelEndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SaveExecuteDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:ExecuteUbergraph_WBP_SaveExecuteDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutAnim__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:OnFadeOutAnim__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:EndDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SaveExecuteDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveExecuteDialog.WBP_SaveExecuteDialog_C:SaveExecuteDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
