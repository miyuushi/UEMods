#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USaveGame;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_Save : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SaveGameToSlot(USaveGame* SaveGameObject, FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Save:SaveGameToSlot", 29)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Save")
            UE_COPY_PROPERTY_CUSTOM(SaveGameObject, USaveGame*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static USaveGame* LoadGameFromSlot(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Save:LoadGameFromSlot", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Save")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveGame*, 0x18)
        }
        static bool DoesSaveGameExist(FString& SlotName, int32 UserIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Save:DoesSaveGameExist", 21)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Save")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UserIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
