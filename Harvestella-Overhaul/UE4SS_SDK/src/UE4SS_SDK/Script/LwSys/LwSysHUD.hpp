#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HUD.hpp>
#include <UE4SS_SDK/Script/LwSysDebugScreen/LwSysDebugScreenWidget.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULwSysDebugScreenWidget;

    // Super Size: 0x310
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALwSysHUD : public WSDK::AHUD
    {
    public:
        // Properties.
        uint8 padding_1[0x98]{}; // 0x310
        TSoftClassPtr<ULwSysDebugScreenWidget> WidgetClassDebugScreenInfo{}; // 0x3A8
        ULwSysDebugScreenWidget* WidgetDebugScreenInfo{}; // 0x3D0

        // Functions.
        void ReceiveDrawHUD(int32 SizeX, int32 SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysHUD:ReceiveDrawHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(SizeX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SizeY, int32, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
