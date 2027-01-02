#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetTutorialBook.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdTutorialBook.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UTextBlock;
    class UWBP_ButtonAndTextItem_C;
    class UWidgetAnimation;

    // Super Size: 0x308
    // Size: 0x3E0 (unaligned: 0x3D9, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TutorialBook_C : public WSDK::UShinsenWidgetTutorialBook
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x308
        UWidgetAnimation* Anim_FadeOut{}; // 0x310
        UWidgetAnimation* Anim_FadeIn{}; // 0x318
        UImage* ArrowL{}; // 0x320
        UImage* ArrowR{}; // 0x328
        UWBP_ButtonAndTextItem_C* ButtonAndText{}; // 0x330
        UCanvasPanel* CanvasPanel_Root{}; // 0x338
        UImage* CompleteImage{}; // 0x340
        UHorizontalBox* HorizontalBox_Page{}; // 0x348
        UImage* Image_Bg{}; // 0x350
        UImage* ImagePage1{}; // 0x358
        UImage* ImagePage2{}; // 0x360
        UImage* ImagePage3{}; // 0x368
        UImage* ImagePage4{}; // 0x370
        UImage* ImagePage5{}; // 0x378
        UTextBlock* TextDescription{}; // 0x380
        UTextBlock* TextTitle{}; // 0x388
        bool IsActive{}; // 0x390
        uint8 padding_1[0x7]{}; // 0x391
        FString PauseString{}; // 0x398
        TArray<FMdTutorialBook> PageData{}; // 0x3A8
        int32 CurrentPage{}; // 0x3B8
        int32 MaxPage{}; // 0x3BC
        bool bListMode{}; // 0x3C0
        uint8 padding_2[0x7]{}; // 0x3C1
        FString CurrentGuideID{}; // 0x3C8
        bool bIsLastInputKeyboard{}; // 0x3D8

        // Functions.
        void UpdateDescription(FString& InId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:UpdateDescription", 16)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetToNewID(FString& BookID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:ResetToNewID", 16)
            UE_COPY_PROPERTY_CUSTOM(BookID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:InitPage", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:SetCurrentPage", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:CustomEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TutorialBook(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBook.WBP_TutorialBook_C:ExecuteUbergraph_WBP_TutorialBook", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
