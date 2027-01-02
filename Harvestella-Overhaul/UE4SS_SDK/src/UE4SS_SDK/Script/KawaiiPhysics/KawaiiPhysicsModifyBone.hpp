#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/KawaiiPhysicsSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FKawaiiPhysicsModifyBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FKawaiiPhysicsModifyBone& operator=(const FKawaiiPhysicsModifyBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneRef{}; // 0x0
        int32 ParentIndex{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        TArray<int32> ChildIndexs{}; // 0x18
        FKawaiiPhysicsSettings PhysicsSettings{}; // 0x28
        FVector Location{}; // 0x40
        FVector PrevLocation{}; // 0x4C
        uint8 padding_2[0x8]{}; // 0x58
        FQuat PrevRotation{}; // 0x60
        FVector PoseLocation{}; // 0x70
        uint8 padding_3[0x4]{}; // 0x7C
        FQuat PoseRotation{}; // 0x80
        FVector PoseScale{}; // 0x90
        float LengthFromRoot{}; // 0x9C
        bool bDummy{}; // 0xA0
        uint8 padding_4[0xF]{}; // 0xA1

        // Functions.
    };


}
