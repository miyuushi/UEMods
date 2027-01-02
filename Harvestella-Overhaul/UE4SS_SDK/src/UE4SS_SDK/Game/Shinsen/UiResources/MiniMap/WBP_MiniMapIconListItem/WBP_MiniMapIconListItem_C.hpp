#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconListKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MiniMapIconListItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Base{}; // 0x268
        UImage* Image_Icon{}; // 0x270
        UTextBlock* Text_Kind{}; // 0x278
        EMapIconType IconType{}; // 0x280
        EMapIconListKind IconKind{}; // 0x281
        uint8 padding_1[0x6]{}; // 0x282
        FText Text{}; // 0x288

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMapIconListItem.WBP_MiniMapIconListItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_MiniMapIconListItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMapIconListItem.WBP_MiniMapIconListItem_C:ExecuteUbergraph_WBP_MiniMapIconListItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
