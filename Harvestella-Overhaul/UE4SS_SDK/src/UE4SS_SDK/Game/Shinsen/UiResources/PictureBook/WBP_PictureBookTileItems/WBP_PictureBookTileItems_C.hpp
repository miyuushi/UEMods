#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UScrollBox;
    class UShinsenGameInstance;
    class UTileView;
    class UWBP_PictureBookFrame_C;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookTileItems_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* ItemCursor{}; // 0x300
        UScrollBox* ScrollBox_List{}; // 0x308
        UTileView* TileView_Enemy{}; // 0x310
        UTileView* TileView_Item{}; // 0x318
        TArray<UWBP_PictureBookFrame_C*> Items{}; // 0x320
        int32 PreIndex{}; // 0x330
        int32 Index{}; // 0x334
        FVector2D ItemCursorTargetOfs{}; // 0x338
        int32 CurrentScrollTopIndex{}; // 0x340
        uint8 padding_1[0x4]{}; // 0x344
        FMulticastScriptDelegate CancelSelectItemTileDispatcher{}; // 0x348
        FVector2D DefaultTilePosition{}; // 0x358
        FMulticastScriptDelegate SetItemInfoDispatcher{}; // 0x360
        UShinsenGameInstance* ShinsenGameInstance{}; // 0x370

        // Functions.
        void ClearListItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Clear List Items", 0)
            UE_CALL_FUNCTION()
        }
        void SetFirstIndex(bool& Find)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Set First Index", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Find, bool, 0x0)
        }
        void SkipIndexForward()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Skip Index Forward", 0)
            UE_CALL_FUNCTION()
        }
        void SkipIndexBack()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Skip Index Back", 0)
            UE_CALL_FUNCTION()
        }
        void GetPictureBookCategory(FString& ItemCategory, FString& Output_Get)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Get Picture Book Category", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemCategory, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output_Get, FString, 0x10)
        }
        void SetTargetScrollOfs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Set Target Scroll Ofs", 0)
            UE_CALL_FUNCTION()
        }
        void AddIndexRow(int32 AddInt)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Add Index Row", 4)
            UE_COPY_PROPERTY_CUSTOM(AddInt, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddIndexCol(int32 AddInt)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Add Index Col", 4)
            UE_COPY_PROPERTY_CUSTOM(AddInt, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Move Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateTileItem(int32 PictureBookCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Update Tile Item", 4)
            UE_COPY_PROPERTY_CUSTOM(PictureBookCategory, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetTileItems(int32 PictureBookCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:SetTileItems", 4)
            UE_COPY_PROPERTY_CUSTOM(PictureBookCategory, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:StartSelect", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetTilePosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:ResetTilePosition", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookTileItems(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:ExecuteUbergraph_WBP_PictureBookTileItems", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemInfoDispatcher__DelegateSignature(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:SetItemInfoDispatcher__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelSelectItemTileDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookTileItems.WBP_PictureBookTileItems_C:CancelSelectItemTileDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
