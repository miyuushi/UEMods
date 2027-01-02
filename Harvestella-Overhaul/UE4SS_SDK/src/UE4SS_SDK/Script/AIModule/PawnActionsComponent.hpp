#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EAIRequestPriority.hpp>
#include <UE4SS_SDK/Script/AIModule/EPawnActionAbortState.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnActionEvent.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnActionStack.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APawn;
    class UObject;
    class UPawnAction;

    // Super Size: 0xB0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnActionsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        APawn* ControlledPawn{}; // 0xB0
        TArray<FPawnActionStack> ActionStacks{}; // 0xB8
        TArray<FPawnActionEvent> ActionEvents{}; // 0xC8
        UPawnAction* CurrentAction{}; // 0xD8
        uint8 padding_1[0x8]{}; // 0xE0

        // Functions.
        bool K2_PushAction(UPawnAction* NewAction, TEnumAsByte<EAIRequestPriority::Type> Priority, UObject* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnActionsComponent:K2_PushAction", 25)
            UE_COPY_PROPERTY_CUSTOM(NewAction, UPawnAction*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, TEnumAsByte<EAIRequestPriority::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool K2_PerformAction(APawn* Pawn, UPawnAction* Action, TEnumAsByte<EAIRequestPriority::Type> Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnActionsComponent:K2_PerformAction", 18)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__PawnActionsComponent")
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Action, UPawnAction*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, TEnumAsByte<EAIRequestPriority::Type>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        TEnumAsByte<EPawnActionAbortState::Type> K2_ForceAbortAction(UPawnAction* ActionToAbort)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnActionsComponent:K2_ForceAbortAction", 9)
            UE_COPY_PROPERTY_CUSTOM(ActionToAbort, UPawnAction*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPawnActionAbortState::Type>, 0x8)
        }
        TEnumAsByte<EPawnActionAbortState::Type> K2_AbortAction(UPawnAction* ActionToAbort)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnActionsComponent:K2_AbortAction", 9)
            UE_COPY_PROPERTY_CUSTOM(ActionToAbort, UPawnAction*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPawnActionAbortState::Type>, 0x8)
        }
    };


}
