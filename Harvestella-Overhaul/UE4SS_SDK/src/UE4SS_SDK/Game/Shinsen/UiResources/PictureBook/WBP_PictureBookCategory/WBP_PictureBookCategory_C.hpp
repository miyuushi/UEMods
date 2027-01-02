#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x3D8 (unaligned: 0x3D4, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookCategory_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_CategoryIcon{}; // 0x300
        UCanvasPanel* CanvasPanel_CategoryMenu{}; // 0x308
        UImage* CategoryIcon_Cursor{}; // 0x310
        UImage* CategoryMenu_BG_8{}; // 0x318
        UImage* CategoryMenu_Cursor{}; // 0x320
        UImage* CategoryMenuIcon_Boss{}; // 0x328
        UImage* Icon_BG_8{}; // 0x330
        UImage* Icon_BossEnemy{}; // 0x338
        UTextBlock* TextBlock_7{}; // 0x340
        UTextBlock* TextBlock_Num{}; // 0x348
        UTextBlock* TextBlock_Num_1{}; // 0x350
        UTextBlock* TextBlock_Num_2{}; // 0x358
        UTextBlock* TextBlock_Num_3{}; // 0x360
        UTextBlock* TextBlock_Num_4{}; // 0x368
        UTextBlock* TextBlock_Num_5{}; // 0x370
        UTextBlock* TextBlock_Num_6{}; // 0x378
        UTextBlock* TextBlock_Num_7{}; // 0x380
        UTextBlock* TextBlock_Num_8{}; // 0x388
        int32 PreCategory{}; // 0x390
        int32 Category{}; // 0x394
        FVector2D MnueCursorOfsBase{}; // 0x398
        FVector2D IconCursorOfsBase{}; // 0x3A0
        float MenuCursorTargetOfs{}; // 0x3A8
        uint8 padding_1[0x4]{}; // 0x3AC
        FMulticastScriptDelegate SetCategoryDispatcher{}; // 0x3B0
        FMulticastScriptDelegate StartSelectTileItem{}; // 0x3C0
        int32 BossNum{}; // 0x3D0

        // Functions.
        void SetTileItemNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:Set Tile Item Num", 0)
            UE_CALL_FUNCTION()
        }
        FString GetPictureBookCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:GetPictureBookCategory", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void UpdateCursorOfs(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:Update Cursor Ofs", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorTargetOfs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:Set Cursor Target Ofs", 0)
            UE_CALL_FUNCTION()
        }
        void AddIndex(int32 InAddValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:AddIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(InAddValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTileItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:SetTileItems", 0)
            UE_CALL_FUNCTION()
        }
        void EnableSelectCategory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:EnableSelectCategory", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookCategory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:ExecuteUbergraph_WBP_PictureBookCategory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSelectTileItem__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:StartSelectTileItem__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SetCategoryDispatcher__DelegateSignature(int32 PictureBookCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookCategory.WBP_PictureBookCategory_C:SetCategoryDispatcher__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(PictureBookCategory, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
