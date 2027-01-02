#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/EPhysicsAssetSolverType.hpp>
#include <UE4SS_SDK/Script/Engine/SolverIterations.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBodySetup;
    class UPhysicsConstraintTemplate;
    class USkeletalBodySetup;
    class UThumbnailInfo;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsAsset : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<int32> BoundsBodies{}; // 0x30
        TArray<USkeletalBodySetup*> SkeletalBodySetups{}; // 0x40
        TArray<UPhysicsConstraintTemplate*> ConstraintSetup{}; // 0x50
        FSolverIterations SolverIterations{}; // 0x60
        EPhysicsAssetSolverType SolverType{}; // 0x7C
        uint8 bNotForDedicatedServer : 1{}; // 0x7D (0x1)
        uint8 padding_2 : 1{}; // 0x7D (0x2)
        uint8 padding_3 : 1{}; // 0x7D (0x4)
        uint8 padding_4 : 1{}; // 0x7D (0x8)
        uint8 padding_5 : 1{}; // 0x7D (0x10)
        uint8 padding_6 : 1{}; // 0x7D (0x20)
        uint8 padding_7 : 1{}; // 0x7D (0x40)
        uint8 padding_8 : 1{}; // 0x7D (0x80)
        uint8 padding_9[0xA2]{}; // 0x7E
        UThumbnailInfo* ThumbnailInfo{}; // 0x120
        TArray<UBodySetup*> BodySetup{}; // 0x128

        // Functions.
    };


}
