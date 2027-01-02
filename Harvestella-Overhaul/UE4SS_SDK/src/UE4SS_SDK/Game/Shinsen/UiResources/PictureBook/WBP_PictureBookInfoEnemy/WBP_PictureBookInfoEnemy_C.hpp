#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdChar.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x428 (unaligned: 0x428, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBookInfoEnemy_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_Fear{}; // 0x268
        UCanvasPanel* CanvasPanel_Mob{}; // 0x270
        UImage* Image_BreakGauge_1{}; // 0x278
        UImage* Image_BreakGauge_2{}; // 0x280
        UImage* Image_BreakGauge_3{}; // 0x288
        UImage* Image_BreakGauge_4{}; // 0x290
        UImage* Image_CategoryIcon{}; // 0x298
        UImage* Image_Enemy{}; // 0x2A0
        UTextBlock* TextBlock_Break_1{}; // 0x2A8
        UTextBlock* TextBlock_Break_2{}; // 0x2B0
        UTextBlock* TextBlock_Break_3{}; // 0x2B8
        UTextBlock* TextBlock_Break_4{}; // 0x2C0
        UTextBlock* TextBlock_Name{}; // 0x2C8
        UTextBlock* TextBlock_Res{}; // 0x2D0
        UTextBlock* TextBlock_Weak_1{}; // 0x2D8
        UTextBlock* TextBlock_Weak_2{}; // 0x2E0
        UTextBlock* TextBlock_Weak_3{}; // 0x2E8
        FString CharID{}; // 0x2F0
        FString WaitingLoadImagePath{}; // 0x300
        bool bIsLoadingImage{}; // 0x310
        uint8 padding_1[0x7]{}; // 0x311
        FMdChar MdChar{}; // 0x318
        FString PathPictureBook{}; // 0x418

        // Functions.
        void SetInfoBreakAttr()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Set Info Break Attr", 0)
            UE_CALL_FUNCTION()
        }
        void SetInfoAttr()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Set Info Attr", 0)
            UE_CALL_FUNCTION()
        }
        void SetBreakText(FMdChar& MdChar, bool IsAllOpen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Set Break Text", 257)
            UE_COPY_PROPERTY_CUSTOM(IsAllOpen, bool, 0x100)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdChar, FMdChar, 0x0)
        }
        void SetWeakText(FMdChar& MdChar, bool IsAllOpen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Set Weak Text", 257)
            UE_COPY_PROPERTY_CUSTOM(IsAllOpen, bool, 0x100)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdChar, FMdChar, 0x0)
        }
        void SetResText(FMdChar& MdChar, bool IsAllOpen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Set Res Text", 257)
            UE_COPY_PROPERTY_CUSTOM(IsAllOpen, bool, 0x100)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdChar, FMdChar, 0x0)
        }
        void IsHitAttribute(int32 AttrIndex, bool& IsHit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Is Hit Attribute", 5)
            UE_COPY_PROPERTY_CUSTOM(AttrIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsHit, bool, 0x4)
        }
        FString IndextoResText(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Index to Res Text ", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        void OnLoaded_4D3B3A44471755F2358261A3143D4EEF(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:OnLoaded_4D3B3A44471755F2358261A3143D4EEF", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_1C0C7DEB4D605D1842459EA50509EEA4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:OnLoaded_1C0C7DEB4D605D1842459EA50509EEA4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:SetupItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBookInfoEnemy(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBookInfoEnemy.WBP_PictureBookInfoEnemy_C:ExecuteUbergraph_WBP_PictureBookInfoEnemy", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
