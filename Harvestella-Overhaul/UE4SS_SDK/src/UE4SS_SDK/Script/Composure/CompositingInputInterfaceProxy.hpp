#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementInput.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ICompositingInputInterface;

    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingInputInterfaceProxy : public WSDK::UCompositingElementInput
    {
    public:
        // Properties.
        TScriptInterface<ICompositingInputInterface> CompositingInput{}; // 0x68

        // Functions.
    };


}
