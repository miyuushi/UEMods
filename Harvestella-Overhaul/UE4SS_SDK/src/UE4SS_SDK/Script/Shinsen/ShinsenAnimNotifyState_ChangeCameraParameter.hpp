#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameterStruct.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ChangeCameraParameter : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        bool bUseMapParameter{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FShinsenMapParameterStruct CameraSettings{}; // 0x34
        uint8 padding_2[0x4C]{}; // 0x54

        // Functions.
    };


}
