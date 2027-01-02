#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTTask_BattleMONSetRandomLocationByPlayerPosLocationInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMONSetRandomLocationByPlayerPos : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FName BlackboardKey{}; // 0x70
        bool IsTaskFailedWhenNotDecideLocation{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        TArray<FShinsenBTTask_BattleMONSetRandomLocationByPlayerPosLocationInfo> LocationInfos{}; // 0x80
        TMap<FVector, float> InvalidLocation_Radiuses{}; // 0x90

        // Functions.
    };


}
