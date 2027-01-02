#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeGroup.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterColorChangeComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UMeshComponent;

    // Super Size: 0xB8
    // Size: 0x190 (unaligned: 0x18C, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_CharacterColorChange_Component_C : public WSDK::UShinsenCharacterColorChangeComponent
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xB8
        AShinsenCharacter* OwnerCharacter{}; // 0xC0
        float TotalTime{}; // 0xC8
        int32 TotalPriorityID{}; // 0xCC
        TArray<FCharacterColorChangeGroup> ForcePriorityGroup{}; // 0xD0
        int32 ForcePriorityID{}; // 0xE0
        uint8 padding_1[0x4]{}; // 0xE4
        TMap<int32, FCharacterColorChangeGroup> NormalPriorityGroup{}; // 0xE8
        TArray<int32> NormaPriorityIDs{}; // 0x138
        int32 CurrentNormalIndex{}; // 0x148
        float NormalChangeTime{}; // 0x14C
        TArray<UMeshComponent*> TargetWeaponMeshes{}; // 0x150
        TArray<FCharacterColorChangeGroup> ForcePriorityWeaponGroup{}; // 0x160
        int32 ForcePriorityWeaponID{}; // 0x170
        uint8 padding_2[0x4]{}; // 0x174
        TArray<FCharacterColorChangeGroup> MasterAlphaGroup{}; // 0x178
        float MasterAlphaRate{}; // 0x188

        // Functions.
        void PauseColorChangeImpl(bool bPause)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:Pause Color Change Impl", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 StartColorChange_Impl(FCharacterColorChangeGroup& Param, bool bIsForce, bool bWeaponOnly, bool IsAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StartColorChange_Impl", 208)
            UE_COPY_PROPERTY_CUSTOM(bIsForce, bool, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xC9)
            UE_COPY_PROPERTY_CUSTOM(IsAnimation, bool, 0xCA)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeGroup, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xCC)
        }
        void UpdateTargetWeaponMeshes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:UpdateTargetWeaponMeshes", 0)
            UE_CALL_FUNCTION()
        }
        void StartMasterAlphaFade(float StartRate, float EndRate, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StartMasterAlphaFade", 12)
            UE_COPY_PROPERTY_CUSTOM(StartRate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndRate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetParamaterImpl(bool bResetMaster)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ResetParamaterImpl", 1)
            UE_COPY_PROPERTY_CUSTOM(bResetMaster, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopColorChangeImpl(int32 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StopColorChangeImpl", 4)
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 StartColorChange(FCharacterColorChangeGroup& Param, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StartColorChange", 208)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xC9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeGroup, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xCC)
        }
        void UpdateVectorandScalar(FCharacterColorChangeParam& Param, float& Time, FName VectorParamName, FName ScalarParamName, bool bUpdateTimeOnly, TArray<UMeshComponent*>& Meshes, bool UpdateFresnelExp, bool& bEnd, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:Update Vector and Scalar", 104)
            UE_COPY_PROPERTY_CUSTOM(VectorParamName, FName, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(ScalarParamName, FName, 0x44)
            UE_COPY_PROPERTY_CUSTOM(bUpdateTimeOnly, bool, 0x4C)
            UE_COPY_PROPERTY_CUSTOM(UpdateFresnelExp, bool, 0x60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeParam, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0x38)
            UE_COPY_OUT_PROPERTY_CUSTOM(Meshes, TArray<UMeshComponent*>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnd, bool, 0x61)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x64)
        }
        void UpdateColorChange(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:UpdateColorChange", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopColorChange(int32 ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StopColorChange", 4)
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearColorChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ClearColorChange", 0)
            UE_CALL_FUNCTION()
        }
        void ResetParamater(bool bResetMaster)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ResetParamater", 1)
            UE_COPY_PROPERTY_CUSTOM(bResetMaster, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckTickEnable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:CheckTickEnable", 0)
            UE_CALL_FUNCTION()
        }
        void StartColorChangeFromAnimation(FCharacterColorChangeGroup& Param, bool bWeaponOnly)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StartColorChangeFromAnimation", 201)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xC8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeGroup, 0x0)
        }
        void StopColorChangeFromAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:StopColorChangeFromAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void PauseColorChange(bool bPause)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:PauseColorChange", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CharacterColorChange_Component(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/Blueprints/BP_CharacterColorChange_Component.BP_CharacterColorChange_Component_C:ExecuteUbergraph_BP_CharacterColorChange_Component", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
