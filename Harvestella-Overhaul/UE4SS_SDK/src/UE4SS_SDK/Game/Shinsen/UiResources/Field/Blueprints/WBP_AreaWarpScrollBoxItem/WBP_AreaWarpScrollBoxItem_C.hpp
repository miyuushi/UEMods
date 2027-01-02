#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x28D, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaWarpScrollBoxItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Current{}; // 0x268
        UTextBlock* Text_ItemName{}; // 0x270
        FString PointID{}; // 0x278
        int32 SlotIndex{}; // 0x288
        bool bCurrentPoint{}; // 0x28C

        // Functions.
        void GetItemName(FString& ID, FString& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpScrollBoxItem.WBP_AreaWarpScrollBoxItem_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, FString, 0x10)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpScrollBoxItem.WBP_AreaWarpScrollBoxItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_AreaWarpScrollBoxItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpScrollBoxItem.WBP_AreaWarpScrollBoxItem_C:ExecuteUbergraph_WBP_AreaWarpScrollBoxItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
