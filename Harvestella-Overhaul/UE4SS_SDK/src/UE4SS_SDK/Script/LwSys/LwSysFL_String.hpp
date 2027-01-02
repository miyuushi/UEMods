#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/ESearchCase.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysFL_String : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool StringRemoveFromStart(FString& RefString, FString& InPrefix, TEnumAsByte<ESearchCase::Type> InSearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:StringRemoveFromStart", 34)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(InPrefix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSearchCase, TEnumAsByte<ESearchCase::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefString, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static bool StringRemoveFromEnd(FString& RefString, FString& InSuffix, TEnumAsByte<ESearchCase::Type> InSearchCase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:StringRemoveFromEnd", 34)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(InSuffix, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSearchCase, TEnumAsByte<ESearchCase::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RefString, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static bool IsRegexMatch(FString& InInput, FString& InPattern)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:IsRegexMatch", 33)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(InInput, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPattern, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FString GetRichTextTagStyleItalic(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagStyleItalic", 32)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetRichTextTagStyleBoldItalic(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagStyleBoldItalic", 32)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetRichTextTagStyleBold(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagStyleBold", 32)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetRichTextTagStyle(FString& inString, FString& InStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagStyle", 48)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStyle, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString GetRichTextTagSize(FString& inString, int32 InSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagSize", 40)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSize, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString GetRichTextTagFont(FString& inString, FString& InFontPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagFont", 48)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFontPath, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static FString GetRichTextTagColorSize(FString& inString, FColor& InColor, int32 InSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagColorSize", 40)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSize, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FColor, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString GetRichTextTagColor(FString& inString, FColor& InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:GetRichTextTagColor", 40)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FColor, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        static FString EraseNewLineCode(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:EraseNewLineCode", 32)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static int32 CountNewLine(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_String:CountNewLine", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_String")
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
    };


}
