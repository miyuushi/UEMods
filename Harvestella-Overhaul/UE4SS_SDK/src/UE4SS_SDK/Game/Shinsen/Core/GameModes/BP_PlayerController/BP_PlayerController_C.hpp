#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPlayerController.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ABP_CharacterBase_C;

    // Super Size: 0x890
    // Size: 0x8B0 (unaligned: 0x8A8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_PlayerController_C : public WSDK::AShinsenPlayerController
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x890
        FMulticastScriptDelegate OnKeyPressed{}; // 0x898

        // Functions.
        void PlayerInvincibility(ABP_CharacterBase_C* Player, bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:PlayerInvincibility", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, ABP_CharacterBase_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_AnyKey_K2Node_InputKeyEvent_0(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:InpActEvt_AnyKey_K2Node_InputKeyEvent_0", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPauseMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:OnPauseMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ClientPostLogin()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ClientPostLogin", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnHourChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:EventOnHourChanged", 0)
            UE_CALL_FUNCTION()
        }
        void EventChangeMapToHome()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:EventChangeMapToHome", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSleep()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ResetSleep", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSleep_FeelSleepyMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ResetSleep_FeelSleepyMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSleep_MostFeelSleepyMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ResetSleep_MostFeelSleepyMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSleep_FallAsleep()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ResetSleep_FallAsleep", 0)
            UE_CALL_FUNCTION()
        }
        void ResetSleepMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ResetSleepMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_PlayerController(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:ExecuteUbergraph_BP_PlayerController", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnKeyPressed__DelegateSignature(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_PlayerController.BP_PlayerController_C:OnKeyPressed__DelegateSignature", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
