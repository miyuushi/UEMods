#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Map : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetMapSubLevelVisibility(FString& InPackageName, bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:SetMapSubLevelVisibility", 17)
            UE_COPY_PROPERTY_CUSTOM(InPackageName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMapChangeEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:SetMapChangeEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBusyMapChangeFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:SetBusyMapChangeFlag", 0)
            UE_CALL_FUNCTION()
        }
        bool IsMapSubLevelVisibility(FString& InPackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:IsMapSubLevelVisibility", 17)
            UE_COPY_PROPERTY_CUSTOM(InPackageName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void IsMapChangeEnabled(bool& bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:IsMapChangeEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        bool IsBusyMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Map:IsBusyMapChange", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
