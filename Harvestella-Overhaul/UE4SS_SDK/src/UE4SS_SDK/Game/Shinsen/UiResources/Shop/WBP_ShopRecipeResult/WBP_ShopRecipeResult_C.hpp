#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;
    class UWBP_ShopRecipeResultItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopRecipeResult_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UTextBlock* TextBlock_RecipeBookName{}; // 0x310
        UWBP_ShopRecipeResultItem_C* WBP_ShopRecipeResultItem1{}; // 0x318
        UWBP_ShopRecipeResultItem_C* WBP_ShopRecipeResultItem2{}; // 0x320
        UWBP_ShopRecipeResultItem_C* WBP_ShopRecipeResultItem3{}; // 0x328
        UWBP_ShopRecipeResultItem_C* WBP_ShopRecipeResultItem4{}; // 0x330
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x338
        FString ItemId{}; // 0x348
        TArray<FString> RecipeIDs{}; // 0x358

        // Functions.
        void GetRecipeWidget(int32 Index, UWBP_ShopRecipeResultItem_C*& ItemWidget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Get Recipe Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemWidget, UWBP_ShopRecipeResultItem_C*, 0x8)
        }
        void SetupRecipes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Setup Recipes", 0)
            UE_CALL_FUNCTION()
        }
        void SetupRecipeBookName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Setup Recipe Book Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Func Setup", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOpen(FString& RecipeBookItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:Event Open", 16)
            UE_COPY_PROPERTY_CUSTOM(RecipeBookItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopRecipeResult(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:ExecuteUbergraph_WBP_ShopRecipeResult", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResult.WBP_ShopRecipeResult_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
