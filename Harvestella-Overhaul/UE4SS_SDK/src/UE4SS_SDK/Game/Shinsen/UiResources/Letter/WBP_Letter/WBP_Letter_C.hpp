#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UWBP_LetterContent_Letter_C;
    class UWBP_LetterContent_News_C;
    class UWBP_LetterList_C;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x349, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Letter_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWBP_LetterList_C* WBP_Letter_List{}; // 0x300
        UWBP_LetterContent_Letter_C* WBP_LetterContent_Letter{}; // 0x308
        UWBP_LetterContent_News_C* WBP_LetterContent_News{}; // 0x310
        FString PauseId{}; // 0x318
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x328
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x338
        bool bExitPost{}; // 0x348

        // Functions.
        void ActionCloseContent(bool bContinueIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Action Close Content", 1)
            UE_COPY_PROPERTY_CUSTOM(bContinueIndex, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionOpenContent(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Action Open Content", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ActionExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Action Exit", 0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool InPaused)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(InPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Close List", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpenContent(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Open Content", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventBindCloseList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Bind Close List", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindOpenContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Bind Open Content", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindCloseContentLetter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Bind Close Content Letter", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseContentLetter(bool CanGetItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Close Content Letter", 1)
            UE_COPY_PROPERTY_CUSTOM(CanGetItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindCloseContentNews()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Bind Close Content News", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseContentNews()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Event Close Content News", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Letter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:ExecuteUbergraph_WBP_Letter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_Letter.WBP_Letter_C:EndWidgetDispatcher__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
