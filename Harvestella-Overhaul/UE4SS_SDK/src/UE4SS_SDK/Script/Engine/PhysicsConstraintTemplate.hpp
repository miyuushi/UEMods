#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintInstance.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintProfileProperties.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicsConstraintProfileHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsConstraintTemplate : public WSDK::UObject
    {
    public:
        // Properties.
        FConstraintInstance DefaultInstance{}; // 0x28
        TArray<FPhysicsConstraintProfileHandle> ProfileHandles{}; // 0x1F0
        FConstraintProfileProperties DefaultProfile{}; // 0x200
        uint8 padding_1[0x4]{}; // 0x314

        // Functions.
    };


}
