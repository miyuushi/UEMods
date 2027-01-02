#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x3A8 (unaligned: 0x3A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyAccInfoItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UBorder* Border_Window{}; // 0x300
        UCanvasPanel* CanvasPanel_Effect1{}; // 0x308
        UCanvasPanel* CanvasPanel_Effect2{}; // 0x310
        UCanvasPanel* CanvasPanel_Effect3{}; // 0x318
        UCanvasPanel* CanvasPanel_Effect4{}; // 0x320
        UTextBlock* TextBlock_Effect1Name{}; // 0x328
        UTextBlock* TextBlock_Effect1Num{}; // 0x330
        UTextBlock* TextBlock_Effect1Rank{}; // 0x338
        UTextBlock* TextBlock_Effect2Name{}; // 0x340
        UTextBlock* TextBlock_Effect2Num{}; // 0x348
        UTextBlock* TextBlock_Effect2Rank{}; // 0x350
        UTextBlock* TextBlock_Effect3Name{}; // 0x358
        UTextBlock* TextBlock_Effect3Num{}; // 0x360
        UTextBlock* TextBlock_Effect3Rank{}; // 0x368
        UTextBlock* TextBlock_Effect4Name{}; // 0x370
        UTextBlock* TextBlock_Effect4Num{}; // 0x378
        UTextBlock* TextBlock_Effect4Rank{}; // 0x380
        UTextBlock* TextBlock_Name{}; // 0x388
        FString AccID{}; // 0x390
        bool IsEnable{}; // 0x3A0

        // Functions.
        void SetupEffectVisibility(int32 Size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Setup Effect Visibility", 4)
            UE_COPY_PROPERTY_CUSTOM(Size, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitEffectText(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Init Effect Text", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        UTextBlock* GetIndexEffectRankWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Get Index Effect Rank Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        UTextBlock* GetIndexEffectNumWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Get Index Effect Num Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        UTextBlock* GetIndexEffectNameWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Get Index Effect Name Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        void SetupNone()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Setup None", 0)
            UE_CALL_FUNCTION()
        }
        void SetupGrayOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Setup Gray Out", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Setup Effect", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void FuncIsEnable(bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Func Is Enable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_0D66C81A4659895D2FB32A824D34FAA8(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:OnLoaded_0D66C81A4659895D2FB32A824D34FAA8", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Event LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyAccInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccInfoItem.WBP_PartyAccInfoItem_C:ExecuteUbergraph_WBP_PartyAccInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
