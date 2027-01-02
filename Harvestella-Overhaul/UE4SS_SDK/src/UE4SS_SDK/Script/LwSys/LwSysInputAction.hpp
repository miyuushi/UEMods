#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysInputAction : public WSDK::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnInputAction_PressedFirst{}; // 0x28
        FMulticastScriptDelegate OnInputAction_Pressed{}; // 0x38
        FMulticastScriptDelegate OnInputAction_Released{}; // 0x48
        FName ActionName{}; // 0x58
        bool bExecuteWhenPaused{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float RepeatFirstTime{}; // 0x64
        float RepeatTime{}; // 0x68
        bool bRepeatDisalbePressedBroadcastFirst{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D
        int32 RepeatCount{}; // 0x70
        uint8 padding_3[0x14]{}; // 0x74

        // Functions.
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInputAction:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
