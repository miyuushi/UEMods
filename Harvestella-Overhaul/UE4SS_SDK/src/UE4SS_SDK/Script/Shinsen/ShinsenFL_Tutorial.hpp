#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_Tutorial : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void StartTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:StartTutorial", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SkipTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:SkipTutorial", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCompleteTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:SetCompleteTutorial", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool OpenTutoriarlBook(FString& BookID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:OpenTutoriarlBook", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_COPY_PROPERTY_CUSTOM(BookID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsTutorialExec(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:IsTutorialExec", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsOpenTutoriarlBook()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:IsOpenTutoriarlBook", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void DispTutorialGuideText(FString& TxtTutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:DispTutorialGuideText", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_COPY_PROPERTY_CUSTOM(TxtTutorialID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CloseTutoriarlBook()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Tutorial:CloseTutoriarlBook", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Tutorial")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
