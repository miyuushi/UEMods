#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdTutorialBook.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UWBP_TutorialBookListItem_C;
    class UWBP_TutorialBook_C;

    // Super Size: 0x2F8
    // Size: 0x3E8 (unaligned: 0x3E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TutorialBookList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Cursor{}; // 0x300
        UCanvasPanel* CanvasPanel_Root{}; // 0x308
        UImage* Image_ListCursor{}; // 0x310
        UScrollBox* ScrollBox_List{}; // 0x318
        UWBP_TutorialBook_C* WBP_TutorialBook{}; // 0x320
        bool IsActive{}; // 0x328
        uint8 padding_1[0x7]{}; // 0x329
        FString PauseString{}; // 0x330
        TArray<FMdTutorialBook> PageData{}; // 0x340
        int32 CurrentPage{}; // 0x350
        int32 MaxPage{}; // 0x354
        int32 SelectListItemIndex{}; // 0x358
        int32 PreIndex{}; // 0x35C
        TArray<UWBP_TutorialBookListItem_C*> ItemArray{}; // 0x360
        float ListCursorTargetOfsBase{}; // 0x370
        float ListCursorTargetOfs{}; // 0x374
        TArray<FString> BookIDList{}; // 0x378
        TMap<FString, bool> BookIDEnable{}; // 0x388
        FMulticastScriptDelegate OnEndWidget{}; // 0x3D8

        // Functions.
        void InitList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:InitList", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBookVisivility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:UpdateBookVisivility", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TutorialBookList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:ExecuteUbergraph_WBP_TutorialBookList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndWidget__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookList.WBP_TutorialBookList_C:OnEndWidget__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
