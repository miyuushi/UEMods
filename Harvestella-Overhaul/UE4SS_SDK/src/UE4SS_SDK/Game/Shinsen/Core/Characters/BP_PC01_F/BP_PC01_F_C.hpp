#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_Player/BP_Player_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class UShinsenWeaponSpringArmComponent;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x1CD0
    // Size: 0x1D00 (unaligned: 0x1D00, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_PC01_F_C : public WSDK::ABP_Player_C
    {
    public:
        // Properties.
        uint8 padding_1[0x3]{}; // 0x1CC5
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x1CC8
        USkeletalMeshComponent* SkeletalMeshWeaponRoot{}; // 0x1CD0
        UShinsenWeaponSpringArmComponent* SpringArmWeaponSkeletalMeshRoot{}; // 0x1CD8
        USkeletalMeshComponent* SkeletalMeshWeaponL{}; // 0x1CE0
        USkeletalMeshComponent* SkeletalMeshWeaponR{}; // 0x1CE8
        UStaticMeshComponent* MeshWeaponL{}; // 0x1CF0
        UStaticMeshComponent* MeshWeaponR{}; // 0x1CF8

        // Functions.
        void SetMeshMaterials()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_PC01_F.BP_PC01_F_C:SetMeshMaterials", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_PC01_F.BP_PC01_F_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_PC01_F.BP_PC01_F_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_PC01_F(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_PC01_F.BP_PC01_F_C:ExecuteUbergraph_BP_PC01_F", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
