#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMessage.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptTag.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;

    // Super Size: 0x260
    // Size: 0x3F0 (unaligned: 0x3E9, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_RubyText_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_0{}; // 0x268
        UCanvasPanel* CanvasPanel_Main{}; // 0x270
        UCanvasPanel* CanvasPanel_Ruby{}; // 0x278
        UHorizontalBox* HorizontalBox_Main{}; // 0x280
        FSlateFontInfo FontStyle_Main{}; // 0x288
        FSlateFontInfo FontStyle_Ruby{}; // 0x2E0
        float RubyPosition{}; // 0x338
        float RubyOffsetCanter{}; // 0x33C
        bool IsActive{}; // 0x340
        uint8 padding_1[0x7]{}; // 0x341
        TArray<FString> MainStringArray{}; // 0x348
        TArray<FString> RubyStringArray{}; // 0x358
        TArray<FScriptTag> TagArray{}; // 0x368
        FScriptMessage ScriptMessage{}; // 0x378
        bool IsExistRuby{}; // 0x3C0
        uint8 padding_2[0x7]{}; // 0x3C1
        TArray<FSlateFontInfo> FontStyle_Main_Base_Array{}; // 0x3C8
        TArray<FSlateFontInfo> FontStyle_Ruby_Base_Array{}; // 0x3D8
        bool IsTransparent{}; // 0x3E8

        // Functions.
        void Reset()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_RubyText.WBP_RubyText_C:Reset", 0)
            UE_CALL_FUNCTION()
        }
        void Setup(FScriptMessage InScriptMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_RubyText.WBP_RubyText_C:Setup", 72)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, InScriptMessage.MainArray, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, InScriptMessage.RubyArray, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FScriptTag>, InScriptMessage.TagArray, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InScriptMessage.FontStyle, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptMessageSizePerLine, InScriptMessage.SizePerLine, 0x0, 0x34)
            UE_CALL_FUNCTION()
        }
        void ParseString(FString& inString, TArray<FString>& String, TArray<FString>& RubyString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_RubyText.WBP_RubyText_C:ParseString", 48)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(RubyString, TArray<FString>, 0x20)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_RubyText.WBP_RubyText_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_RubyText(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_RubyText.WBP_RubyText_C:ExecuteUbergraph_WBP_RubyText", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
