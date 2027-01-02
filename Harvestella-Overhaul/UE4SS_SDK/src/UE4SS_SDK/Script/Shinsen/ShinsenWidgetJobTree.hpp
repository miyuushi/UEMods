#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UShinsenWidgetJobTreeItem;

    // Super Size: 0x2F8
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetJobTree : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        ECharacterJobType JobType{}; // 0x2F8
        uint8 padding_1[0x7]{}; // 0x2F9
        FString RootPanelID{}; // 0x300
        TArray<UShinsenWidgetJobTreeItem*> PanelArray{}; // 0x310
        TArray<UShinsenWidgetJobTreeItem*> LineArray{}; // 0x320
        TArray<UShinsenWidgetJobTreeItem*> StartIconArray{}; // 0x330
        TArray<UShinsenWidgetJobTreeItem*> LockArray{}; // 0x340
        FMulticastScriptDelegate OnUpdateJobBoard{}; // 0x350

        // Functions.
        void OnUpdateJobBoard__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:OnUpdateJobBoard__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        UCanvasPanel* GetStartIconParent(int32 inRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetStartIconParent", 16)
            UE_COPY_PROPERTY_CUSTOM(inRank, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanel*, 0x8)
        }
        UShinsenWidgetJobTreeItem* GetStartIcon(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetStartIcon", 24)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetJobTreeItem*, 0x10)
        }
        TArray<UShinsenWidgetJobTreeItem*> GetPanels(int32 inRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetPanels", 24)
            UE_COPY_PROPERTY_CUSTOM(inRank, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UShinsenWidgetJobTreeItem*>, 0x8)
        }
        UCanvasPanel* GetPanelParent(int32 inRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetPanelParent", 16)
            UE_COPY_PROPERTY_CUSTOM(inRank, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanel*, 0x8)
        }
        UShinsenWidgetJobTreeItem* GetPanel(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetPanel", 24)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetJobTreeItem*, 0x10)
        }
        UShinsenWidgetJobTreeItem* GetLock(int32 inRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetLock", 16)
            UE_COPY_PROPERTY_CUSTOM(inRank, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetJobTreeItem*, 0x8)
        }
        UCanvasPanel* GetLineParent(int32 inRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetLineParent", 16)
            UE_COPY_PROPERTY_CUSTOM(inRank, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanel*, 0x8)
        }
        UShinsenWidgetJobTreeItem* GetLine(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:GetLine", 24)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetJobTreeItem*, 0x10)
        }
        void ClearArrays()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:ClearArrays", 0)
            UE_CALL_FUNCTION()
        }
        void AddJobTreeItem(UCanvasPanel* inPanelParent, UCanvasPanel* inLineParent, UCanvasPanel* inStartIconParent, UShinsenWidgetJobTreeItem* inLock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetJobTree:AddJobTreeItem", 32)
            UE_COPY_PROPERTY_CUSTOM(inPanelParent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inLineParent, UCanvasPanel*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(inStartIconParent, UCanvasPanel*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inLock, UShinsenWidgetJobTreeItem*, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
