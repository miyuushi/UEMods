#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapChangeArea.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapChangeDoor : public WSDK::AShinsenMapChangeArea
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x298
        float DoorWidth{}; // 0x2A0
        float ActionRadiusOfffset{}; // 0x2A4
        bool bEnableAction{}; // 0x2A8
        bool bDispWidthLine{}; // 0x2A9
        uint8 padding_2[0x6]{}; // 0x2AA

        // Functions.
        void StartAreaChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapChangeDoor:StartAreaChange", 0)
            UE_CALL_FUNCTION()
        }
    };


}
