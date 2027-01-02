#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class UShinsenGameInstance;

    // Super Size: 0x260
    // Size: 0x288 (unaligned: 0x281, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookFrame_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UShinsenGameInstance* ShinsenGameInsatance{}; // 0x268
        FString DataId{}; // 0x270
        bool IsOpenInfo{}; // 0x280

        // Functions.
        void BP_OnEntryReleased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:BP_OnEntryReleased", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemExpansionChanged(bool bIsExpanded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:BP_OnItemExpansionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemSelectionChanged(bool bIsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:BP_OnItemSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookFrame(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookFrame.WBP_PictureBookFrame_C:ExecuteUbergraph_WBP_PictureBookFrame", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
