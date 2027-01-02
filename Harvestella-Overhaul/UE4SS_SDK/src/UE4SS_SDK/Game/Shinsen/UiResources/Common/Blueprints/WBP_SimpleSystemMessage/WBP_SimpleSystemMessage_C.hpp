#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWBP_MessageCursor_C;

    // Super Size: 0x2F8
    // Size: 0x360 (unaligned: 0x359, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SimpleSystemMessage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* SystemMessageWindow{}; // 0x308
        UTextBlock* Text_Main{}; // 0x310
        UWBP_MessageCursor_C* WBP_MessageCursor{}; // 0x318
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x320
        FString PauseId{}; // 0x330
        FText Text{}; // 0x340
        bool bSaveCommandInvisible{}; // 0x358

        // Functions.
        void GetItemName(FString& ID, FString& Retrun)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Retrun, FString, 0x10)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SimpleSystemMessage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:ExecuteUbergraph_WBP_SimpleSystemMessage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature(bool bExec, FString& WarpPointID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SimpleSystemMessage.WBP_SimpleSystemMessage_C:EndWidgetDispatcher__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WarpPointID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
