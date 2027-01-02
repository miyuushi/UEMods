#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAndroidPermissionCallbackProxy;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAndroidPermissionFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool CheckPermission(FString& permission)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AndroidPermission.AndroidPermissionFunctionLibrary:CheckPermission", 17)
            UE_SET_STATIC_SELF("/Script/AndroidPermission.Default__AndroidPermissionFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(permission, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static UAndroidPermissionCallbackProxy* AcquirePermissions(TArray<FString>& Permissions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AndroidPermission.AndroidPermissionFunctionLibrary:AcquirePermissions", 24)
            UE_SET_STATIC_SELF("/Script/AndroidPermission.Default__AndroidPermissionFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Permissions, TArray<FString>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UAndroidPermissionCallbackProxy*, 0x10)
        }
    };


}
