#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimInstanceBasePoseArg.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobWeapon.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterSkillParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterSkillParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0xA80 (unaligned: 0xA80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterJobParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA80;
        }

        FShinsenCharacterJobParam& operator=(const FShinsenCharacterJobParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharJobID{}; // 0x0
        USkeletalMesh* SkeletalMesh{}; // 0x10
        FShinsenAnimInstanceBasePoseArg AnimInstanceBasePoseArg{}; // 0x18
        FShinsenCharacterSkillParams SkillParams{}; // 0x148
        FShinsenCharacterJobWeapon WeaponRight{}; // 0x240
        FShinsenCharacterJobWeapon WeaponLeft{}; // 0x2A0
        FShinsenCharacterJobWeapon WeaponRoot{}; // 0x300
        TArray<FName> WeaponMaterialSlotNames{}; // 0x360
        FShinsenCharacterSkillParam B07_SkillParamAttack_A{}; // 0x370
        FShinsenCharacterSkillParam B07_SkillParamAttack_B{}; // 0x398
        FShinsenCharacterSkillParam B07_SkillParamU_AtoB{}; // 0x3C0
        FShinsenCharacterSkillParam B07_SkillParamU_BtoA{}; // 0x3E8
        FShinsenCharacterSkillParam B07_SkillParamR_A{}; // 0x410
        FShinsenCharacterSkillParam B07_SkillParamR_B{}; // 0x438
        FShinsenCharacterSkillParam B08_SkillParamAttack_A{}; // 0x460
        FShinsenCharacterSkillParam B08_SkillParamAttack_B{}; // 0x488
        FShinsenCharacterSkillParam B08_SkillParamU_AtoB{}; // 0x4B0
        FShinsenCharacterSkillParam B08_SkillParamU_BtoA{}; // 0x4D8
        FShinsenCharacterSkillParam B10_SkillParamAttack_Hi{}; // 0x500
        FShinsenCharacterSkillParam B10_SkillParamAttack_Fuu{}; // 0x528
        FShinsenCharacterSkillParam B10_SkillParamAttack_Sui{}; // 0x550
        FShinsenCharacterSkillParam B10_SkillParamAttack_Chi{}; // 0x578
        FShinsenCharacterSkillParam B10_SkillParamU_Hi{}; // 0x5A0
        FShinsenCharacterSkillParam B10_SkillParamU_Fuu{}; // 0x5C8
        FShinsenCharacterSkillParam B10_SkillParamU_Sui{}; // 0x5F0
        FShinsenCharacterSkillParam B10_SkillParamU_Chi{}; // 0x618
        FShinsenCharacterSkillParam B10_SkillParamL_Hi{}; // 0x640
        FShinsenCharacterSkillParam B10_SkillParamL_Fuu{}; // 0x668
        FShinsenCharacterSkillParam B10_SkillParamL_Sui{}; // 0x690
        FShinsenCharacterSkillParam B10_SkillParamL_Chi{}; // 0x6B8
        FShinsenCharacterSkillParam B10_SkillParamB_Hi{}; // 0x6E0
        FShinsenCharacterSkillParam B10_SkillParamB_Fuu{}; // 0x708
        FShinsenCharacterSkillParam B10_SkillParamB_Sui{}; // 0x730
        FShinsenCharacterSkillParam B10_SkillParamB_Chi{}; // 0x758
        FShinsenCharacterJobWeapon B10_WeaponRight_Hi{}; // 0x780
        FShinsenCharacterJobWeapon B10_WeaponRight_Fuu{}; // 0x7E0
        FShinsenCharacterJobWeapon B10_WeaponRight_Sui{}; // 0x840
        FShinsenCharacterJobWeapon B10_WeaponRight_Chi{}; // 0x8A0
        FShinsenCharacterJobWeapon B10_WeaponRoot_Hi{}; // 0x900
        FShinsenCharacterJobWeapon B10_WeaponRoot_Fuu{}; // 0x960
        FShinsenCharacterJobWeapon B10_WeaponRoot_Sui{}; // 0x9C0
        FShinsenCharacterJobWeapon B10_WeaponRoot_Chi{}; // 0xA20

        // Functions.
    };


}
