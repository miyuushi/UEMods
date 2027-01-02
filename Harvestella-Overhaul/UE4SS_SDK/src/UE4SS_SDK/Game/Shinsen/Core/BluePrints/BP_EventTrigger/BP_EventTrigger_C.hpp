#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EElevatorMoveMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_EventTrigger_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        USceneComponent* DefaultSceneRoot{}; // 0x228
        FName ID{}; // 0x230
        FName Path{}; // 0x238
        FName Label{}; // 0x240
        bool IsButton{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        float Degree{}; // 0x24C
        bool IsRepeat{}; // 0x250
        uint8 padding_2[0x7]{}; // 0x251
        AActor* InActor{}; // 0x258
        bool IsCallEvent{}; // 0x260
        uint8 padding_3[0x7]{}; // 0x261
        TArray<FName> EnabledFlagsOn{}; // 0x268
        TArray<FName> EnabledFlagsOff{}; // 0x278
        TArray<FName> DisabledFlagsOn{}; // 0x288
        TArray<FName> DisabledFlagsOff{}; // 0x298
        FText ActionText{}; // 0x2A8
        FName QuestStepStart{}; // 0x2C0
        FName QuestStepEnd{}; // 0x2C8

        // Functions.
        void CanPlayerActionEx(AShinsenCharacter* Player, FKey Key, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CanPlayerActionEx", 40)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0x24)
        }
        bool GetActionTextEx(TArray<FButtonAndText>& ButtonAndTexts, FText& TargetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:GetActionTextEx", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonAndTexts, TArray<FButtonAndText>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetName, FText, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void CanPlayerAction(AShinsenCharacter* Player, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CanPlayerAction", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0xC)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void IsExecutableQuestStep(bool& Executable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:IsExecutableQuestStep", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Executable, bool, 0x0)
        }
        void IsActionEnable(AShinsenCharacter* Character, bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:IsActionEnable", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x8)
        }
        void CheckFlags(bool& Rv)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CheckFlags", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rv, bool, 0x0)
        }
        void CheckEnabledFlags(bool& Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CheckEnabledFlags", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Enable, bool, 0x0)
        }
        void CheckDisabledFlags(bool& Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CheckDisabledFlags", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Enable, bool, 0x0)
        }
        void SetGamma(float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:SetGamma", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:UpdateState", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorBeginOverlap(AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ReceiveActorBeginOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CallEvent(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:CallEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorEndOverlap(AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ReceiveActorEndOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnCallEventTrigger()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:Event OnCallEventTrigger", 0)
            UE_CALL_FUNCTION()
        }
        void SetElevatorMoveMode(EElevatorMoveMode Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:SetElevatorMoveMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EElevatorMoveMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunctionEx(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:InputActionFunctionEx", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteAction(int32 Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ExecuteAction", 4)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_EventTrigger(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventTrigger.BP_EventTrigger_C:ExecuteUbergraph_BP_EventTrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
