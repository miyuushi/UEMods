#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_EndSaveDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UCanvasPanel* CanvasPanelEndSave{}; // 0x310
        UImage* Image_EndSaveBG{}; // 0x318
        FMulticastScriptDelegate EndDialog{}; // 0x320
        FMulticastScriptDelegate OnFadeOutAnim{}; // 0x330

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_EndSaveDialog_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:SequenceEvent__ENTRYPOINTWBP_EndSaveDialog_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_EndSaveDialog_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:SequenceEvent__ENTRYPOINTWBP_EndSaveDialog_0", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:EndFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:EndFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OpenDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:OpenDialog", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_EndSaveDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:ExecuteUbergraph_WBP_EndSaveDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFadeOutAnim__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:OnFadeOutAnim__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndDialog__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_EndSaveDialog.WBP_EndSaveDialog_C:EndDialog__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
