#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UWBP_ReformMenuInfoItem_C;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x34D, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformMenuList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Frame{}; // 0x300
        UImage* Image_CursorBG{}; // 0x308
        UImage* Image_CursorFrame{}; // 0x310
        UScrollBox* ScrollBox_BGList{}; // 0x318
        UScrollBox* ScrollBox_InfoList{}; // 0x320
        TArray<FString> RecipeIDArray{}; // 0x328
        TArray<UWBP_ReformMenuInfoItem_C*> InfoItemArray{}; // 0x338
        int32 Index{}; // 0x348
        bool IsEmptyList{}; // 0x34C

        // Functions.
        float GetCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Get Cursor Position", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FuncUpdateCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Update Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Setup Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void FuncIsEnoughItem(bool& IsEnoughItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Is Enough Item", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnoughItem, bool, 0x0)
        }
        void FuncIsEnoughMoney(bool& IsEnoughMoney)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Is Enough Money", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnoughMoney, bool, 0x0)
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetupList(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Setup List", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
        }
        void SetListVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Set List Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(TArray<FString>& RecipeIDArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Setup Param", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeIDArray, TArray<FString>, 0x0)
        }
        void ClearList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Clear List", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetIndex(int32 Index, FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Set Index", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x8)
        }
        void FuncSetup(TArray<FString>& RecipeIDArray, FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Func Setup", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeIDArray, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x10)
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformMenuList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuList.WBP_ReformMenuList_C:ExecuteUbergraph_WBP_ReformMenuList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
