#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMessageMode.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UVerticalBox;

    // Super Size: 0x260
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MultiLineRubyTextCC_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_0{}; // 0x260
        UCanvasPanel* CanvasPanel_45{}; // 0x268
        UVerticalBox* VerticalBox_0{}; // 0x270
        FVector2D Size{}; // 0x278

        // Functions.
        void FuncGetSize(FVector2D& Size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyTextCC.WBP_MultiLineRubyTextCC_C:FuncGetSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Size, FVector2D, 0x0)
        }
        void UpdateText(EMessageMode NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyTextCC.WBP_MultiLineRubyTextCC_C:UpdateText", 1)
            UE_COPY_PROPERTY_CUSTOM(NewParam, EMessageMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyTextCC.WBP_MultiLineRubyTextCC_C:ClearText", 0)
            UE_CALL_FUNCTION()
        }
        void SetMessage(EMessageMode Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyTextCC.WBP_MultiLineRubyTextCC_C:SetMessage", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EMessageMode, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
