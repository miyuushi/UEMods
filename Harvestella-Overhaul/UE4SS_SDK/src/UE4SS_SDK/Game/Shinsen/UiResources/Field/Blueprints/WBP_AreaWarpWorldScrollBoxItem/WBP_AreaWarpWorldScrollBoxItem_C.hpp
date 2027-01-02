#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdAreaWarpWorld.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x340 (unaligned: 0x339, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaWarpWorldScrollBoxItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Current{}; // 0x268
        UTextBlock* Text_ItemName{}; // 0x270
        FString PointID{}; // 0x278
        int32 SlotIndex{}; // 0x288
        bool bCurrentPoint{}; // 0x28C
        uint8 padding_1[0x3]{}; // 0x28D
        FMdAreaWarpWorld MasterData{}; // 0x290
        FText PointText{}; // 0x320
        bool bIsPlainText{}; // 0x338

        // Functions.
        void GetItemName(FString& ID, FString& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorldScrollBoxItem.WBP_AreaWarpWorldScrollBoxItem_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, FString, 0x10)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorldScrollBoxItem.WBP_AreaWarpWorldScrollBoxItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_AreaWarpWorldScrollBoxItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorldScrollBoxItem.WBP_AreaWarpWorldScrollBoxItem_C:ExecuteUbergraph_WBP_AreaWarpWorldScrollBoxItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
