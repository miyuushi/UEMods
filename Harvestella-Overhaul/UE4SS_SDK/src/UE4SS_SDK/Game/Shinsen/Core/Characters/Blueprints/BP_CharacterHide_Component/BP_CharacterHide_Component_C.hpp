#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterHideComponent.hpp>

namespace WSDK
{
    class AShinsenCharacter;

    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xCD, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_CharacterHide_Component_C : public WSDK::UShinsenCharacterHideComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xB0
        AShinsenCharacter* OwnerCharacter{}; // 0xB8
        bool bHide{}; // 0xC0
        uint8 padding_1[0x3]{}; // 0xC1
        float DelayTime{}; // 0xC4
        float CurrentDist{}; // 0xC8
        bool bDisable{}; // 0xCC

        // Functions.
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterHide_Component.BP_CharacterHide_Component_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterHide_Component.BP_CharacterHide_Component_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterHide_Component.BP_CharacterHide_Component_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CharacterHide_Component(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterHide_Component.BP_CharacterHide_Component_C:ExecuteUbergraph_BP_CharacterHide_Component", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
