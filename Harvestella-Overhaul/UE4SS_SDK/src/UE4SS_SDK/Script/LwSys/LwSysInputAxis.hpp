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
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysInputAxis : public WSDK::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnInputAxis_PressedFirst{}; // 0x28
        FMulticastScriptDelegate OnInputAxis_Pressed{}; // 0x38
        FMulticastScriptDelegate OnInputAxis_Released{}; // 0x48
        FName AxisName{}; // 0x58
        bool bExecuteWhenPaused{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float DeadZone{}; // 0x64
        float InputValue{}; // 0x68
        float OriginalValue{}; // 0x6C
        uint8 padding_2[0x8]{}; // 0x70

        // Functions.
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInputAxis:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
