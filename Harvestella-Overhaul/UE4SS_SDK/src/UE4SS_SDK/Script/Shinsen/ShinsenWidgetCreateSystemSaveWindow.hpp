#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetCreateSystemSaveWindow : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnEndWidget{}; // 0x2F8

        // Functions.
    };


}
