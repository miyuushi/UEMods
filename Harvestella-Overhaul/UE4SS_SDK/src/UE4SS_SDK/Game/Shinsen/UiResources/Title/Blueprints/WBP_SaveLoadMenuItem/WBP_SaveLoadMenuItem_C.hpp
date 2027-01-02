#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x308 (unaligned: 0x305, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SaveLoadMenuItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Bg{}; // 0x268
        UImage* Image_StoryCleared{}; // 0x270
        UTextBlock* Text_FolderTitle{}; // 0x278
        UTextBlock* Text_GameDate{}; // 0x280
        UTextBlock* Text_PlayerName{}; // 0x288
        UTextBlock* Text_RealDateTime{}; // 0x290
        UTextBlock* Text_RegionName{}; // 0x298
        UTextBlock* Text_WarpAreaName{}; // 0x2A0
        FString FolderName{}; // 0x2A8
        int32 SlotIndex{}; // 0x2B8
        uint8 padding_1[0x4]{}; // 0x2BC
        FString PlayerName{}; // 0x2C0
        FString MapID{}; // 0x2D0
        FString AreaWarpID{}; // 0x2E0
        bool IsCleared{}; // 0x2F0
        uint8 padding_2[0x7]{}; // 0x2F1
        FDateTime Realtime{}; // 0x2F8
        int32 ShinsenGameTime{}; // 0x300
        bool IsExistSlot{}; // 0x304

        // Functions.
        void SetupDataInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:SetupDataInfo", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextGameDate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:Set Text Game Date", 0)
            UE_CALL_FUNCTION()
        }
        void SetPrevSelectItem(FString& ItemText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:SetPrevSelectItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDataInfo(FString& PlayerName, FString& MapID, FString& AreaWarpID, bool IsCleared, FDateTime Realtime, int32 ShinsenGameTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:UpdateDataInfo", 68)
            UE_COPY_PROPERTY_CUSTOM(PlayerName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AreaWarpID, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(IsCleared, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ShinsenGameTime, int32, 0x40)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SaveLoadMenuItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuItem.WBP_SaveLoadMenuItem_C:ExecuteUbergraph_WBP_SaveLoadMenuItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
