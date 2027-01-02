#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/KeyConfigration.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKeyConfigrationStructBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool CompareArray(TArray<FKeyConfigration>& A, TArray<FKeyConfigration>& B)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.KeyConfigrationStructBlueprintFunctionLibrary:CompareArray", 33)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__KeyConfigrationStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(A, TArray<FKeyConfigration>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(B, TArray<FKeyConfigration>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool Compare(FKeyConfigration A, FKeyConfigration B)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.KeyConfigrationStructBlueprintFunctionLibrary:Compare", 113)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__KeyConfigrationStructBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EKeySettings, A.SettingID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, A.Key1, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, A.Key2, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EKeySettings, B.SettingID, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, B.Key1, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, B.Key2, 0x38, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x70)
        }
    };


}
