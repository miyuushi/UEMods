#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UItemStructBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void Sort(TArray<FItem>& ItemArray, int32 Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ItemStructBlueprintFunctionLibrary:Sort", 20)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ItemStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mode, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray, TArray<FItem>, 0x0)
        }
        static bool IsEmpty(FItem& Item)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ItemStructBlueprintFunctionLibrary:IsEmpty", 25)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ItemStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, FItem, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
