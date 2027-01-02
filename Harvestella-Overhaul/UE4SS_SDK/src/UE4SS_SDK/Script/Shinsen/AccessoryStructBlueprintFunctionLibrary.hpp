#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAccessoryEffectType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAccessoryUICategory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAccessoryStructBlueprintFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static TMap<FString, int32> SortEffectSlotsNameDesc(FAccessory& InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:SortEffectSlotsNameDesc", 104)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAccessory, FAccessory, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FString, int32), 0x18)
        }
        static bool IsValid(FAccessory& Accessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:IsValid", 25)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Accessory, FAccessory, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void GetEffectAccessory(FString& InEffectID, FAccessory& OutAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetEffectAccessory", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InEffectID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAccessory, FAccessory, 0x10)
        }
        static void GetAccessoryUICategoryEffectParam(FAccessory& InAccessory, EAccessoryUICategory InCategory, bool& OutHasCategory, int32& OutParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryUICategoryEffectParam", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InCategory, EAccessoryUICategory, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAccessory, FAccessory, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHasCategory, bool, 0x19)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParam, int32, 0x1C)
        }
        static void GetAccessoryUICategoryEffectGrade(FAccessory& InAccessory, EAccessoryUICategory InCategory, bool& OutHasCategory, int32& OutParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryUICategoryEffectGrade", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InCategory, EAccessoryUICategory, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAccessory, FAccessory, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHasCategory, bool, 0x19)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParam, int32, 0x1C)
        }
        static void GetAccessoryTypeEffectParam(FAccessory& InAccessory, EAccessoryEffectType InType, bool& OutHasType, int32& OutParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryTypeEffectParam", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InType, EAccessoryEffectType, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAccessory, FAccessory, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHasType, bool, 0x19)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParam, int32, 0x1C)
        }
        static EAccessoryEffectType GetAccessoryType(FString& TypeId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryType", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(TypeId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAccessoryEffectType, 0x10)
        }
        static int32 GetAccessoryNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryNum", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetAccessoryName(FString& Name, FAccessory Accessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryName", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Accessory.SlotMax, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAccessoryEffect>, Accessory.Slots, 0x10, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FString, 0x0)
        }
        static int32 GetAccessoryMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryMax", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetAccessoryEmptySlotNum(FAccessory& InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryEmptySlotNum", 28)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAccessory, FAccessory, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static int32 GetAccessoryEffectGrade(EAccessoryEffectType& InType, int32& InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.AccessoryStructBlueprintFunctionLibrary:GetAccessoryEffectGrade", 12)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__AccessoryStructBlueprintFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InType, EAccessoryEffectType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, int32, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
    };


}
