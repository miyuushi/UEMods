#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Shinsen/DebugWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFlags.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UShinsenSaveGameGame;
    class UShinsenSaveGameSystem;

    // Super Size: 0x28
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenSaveGame : public WSDK::UObject
    {
    public:
        // Properties.
        FString PlayerName{}; // 0x28
        FDebugWork DebugWork{}; // 0x38
        FOptionWork OptionWork{}; // 0x150
        FShinsenFlags ShinsenFlagsWork{}; // 0x198
        FMulticastScriptDelegate OnEndLoadSaveGame{}; // 0x1B8
        FMulticastScriptDelegate OnEndSaveSaveGame{}; // 0x1C8
        FMulticastScriptDelegate OnEndLoadSaveGameTemp{}; // 0x1D8
        UShinsenSaveGameSystem* SaveGameSystem{}; // 0x1E8
        UShinsenSaveGameGame* SaveGameGame{}; // 0x1F0
        uint8 padding_1[0x8]{}; // 0x1F8

        // Functions.
        void SetDefaultValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:SetDefaultValue", 0)
            UE_CALL_FUNCTION()
        }
        bool SaveSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:SaveSystem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SaveGame(int32 InSlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:SaveGame", 5)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static void Save()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:Save", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSaveGame")
            UE_CALL_STATIC_FUNCTION()
        }
        bool LoadSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:LoadSystem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool LoadGameTemp(int32 InSlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:LoadGameTemp", 5)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool LoadGame(int32 InSlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:LoadGame", 5)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static void Load()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:Load", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSaveGame")
            UE_CALL_STATIC_FUNCTION()
        }
        bool IsSuccess()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:IsSuccess", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBusySaveOrLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:IsBusySaveOrLoad", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EndSaveSaveGameSignature__DelegateSignature(bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:EndSaveSaveGameSignature__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndLoadSaveGameTempSignature__DelegateSignature(bool bSuccess, UShinsenSaveGameGame* TempSaveGame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:EndLoadSaveGameTempSignature__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TempSaveGame, UShinsenSaveGameGame*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EndLoadSaveGameSignature__DelegateSignature(bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:EndLoadSaveGameSignature__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool DoesTrialSaveExist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:DoesTrialSaveExist", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSaveGame")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool DoesSystemSaveExist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:DoesSystemSaveExist", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSaveGame")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool DoesGameSaveExist(int32 InSlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:DoesGameSaveExist", 5)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSaveGame")
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void ConvertTrialSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGame:ConvertTrialSave", 0)
            UE_CALL_FUNCTION()
        }
    };


}
