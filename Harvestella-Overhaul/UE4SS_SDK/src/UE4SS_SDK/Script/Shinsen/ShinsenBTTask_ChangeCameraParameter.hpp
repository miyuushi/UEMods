#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameterStruct.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_ChangeCameraParameter : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        float FadingTime{}; // 0x70
        bool bUseMapParameter{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        FShinsenMapParameterStruct CameraSettings{}; // 0x78

        // Functions.
    };


}
