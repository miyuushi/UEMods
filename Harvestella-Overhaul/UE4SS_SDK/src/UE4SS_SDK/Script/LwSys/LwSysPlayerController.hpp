#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerController.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULwSysInputAction;
    class ULwSysInputAxis;

    // Super Size: 0x570
    // Size: 0x660 (unaligned: 0x660, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ALwSysPlayerController : public WSDK::APlayerController
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x570
        ULwSysInputAction* InputActionMenuDecide{}; // 0x578
        ULwSysInputAction* InputActionMenuCancel{}; // 0x580
        ULwSysInputAction* InputActionMenuUp{}; // 0x588
        ULwSysInputAction* InputActionMenuDown{}; // 0x590
        ULwSysInputAction* InputActionMenuLeft{}; // 0x598
        ULwSysInputAction* InputActionMenuRight{}; // 0x5A0
        ULwSysInputAction* InputActionMenuLT{}; // 0x5A8
        ULwSysInputAction* InputActionMenuRT{}; // 0x5B0
        ULwSysInputAction* InputActionMenuLB{}; // 0x5B8
        ULwSysInputAction* InputActionMenuRB{}; // 0x5C0
        ULwSysInputAction* InputActionMenuPause{}; // 0x5C8
        ULwSysInputAxis* InputAxisCharacterMoveForward{}; // 0x5D0
        ULwSysInputAxis* InputAxisCharacterMoveRight{}; // 0x5D8
        TArray<ULwSysInputAction*> InputActionArray{}; // 0x5E0
        TArray<ULwSysInputAxis*> InputAxisArray{}; // 0x5F0
        uint8 padding_2[0x60]{}; // 0x600

        // Functions.
    };


}
