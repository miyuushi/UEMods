#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SQEXSEADEvent/SQEXSEADEventLabelData.hpp>

namespace WSDK
{
    class USQEXSEADEventCallbackObject;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADEventExecuter : public WSDK::UObject
    {
    public:
        // Properties.
        FSQEXSEADEventLabelData Label{}; // 0x28
        bool bIsRunning{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49
        USQEXSEADEventCallbackObject* BeginEventCallback{}; // 0x50
        USQEXSEADEventCallbackObject* EndEventCallback{}; // 0x58

        // Functions.
    };


}
