#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlatformEventsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate PlatformChangedToLaptopModeDelegate{}; // 0xB0
        FMulticastScriptDelegate PlatformChangedToTabletModeDelegate{}; // 0xC0

        // Functions.
        bool SupportsConvertibleLaptops()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformEventsComponent:SupportsConvertibleLaptops", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PlatformEventDelegate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformEventsComponent:PlatformEventDelegate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool IsInTabletMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformEventsComponent:IsInTabletMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInLaptopMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlatformEventsComponent:IsInLaptopMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
