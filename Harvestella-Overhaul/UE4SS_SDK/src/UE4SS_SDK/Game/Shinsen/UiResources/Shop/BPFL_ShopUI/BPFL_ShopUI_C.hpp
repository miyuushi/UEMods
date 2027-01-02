#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UObject;
    class UTextBlock;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_ShopUI_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SubMoney(int32 Money, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.BPFL_ShopUI_C:Sub Money", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.Default__BPFL_ShopUI_C")
            UE_COPY_PROPERTY_CUSTOM(Money, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddMoney(int32 Money, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.BPFL_ShopUI_C:Add Money", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.Default__BPFL_ShopUI_C")
            UE_COPY_PROPERTY_CUSTOM(Money, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMoney(int64 Money, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.BPFL_ShopUI_C:Set Money", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.Default__BPFL_ShopUI_C")
            UE_COPY_PROPERTY_CUSTOM(Money, int64, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetMoney(UObject* __WorldContext, int64& Money)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.BPFL_ShopUI_C:Get Money", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.Default__BPFL_ShopUI_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Money, int64, 0x8)
        }
        static void AdjustTextSize(UTextBlock* TextWidget, float MaxWidth, UObject* __WorldContext, float& Scale, float& Offset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.BPFL_ShopUI_C:Adjust Text Size", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Shop/BPFL_ShopUI.Default__BPFL_ShopUI_C")
            UE_COPY_PROPERTY_CUSTOM(TextWidget, UTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxWidth, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Scale, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Offset, float, 0x1C)
        }
    };


}
