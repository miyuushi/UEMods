#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetField3dGaugeChild.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetField3dGaugeTarget.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class APawn;
    class UShinsenWidgetField3dGaugeChild;
    class UShinsenWidgetField3dGaugeTarget;

    // Super Size: 0x260
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetField3dGauge : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x260
        TSoftClassPtr<UShinsenWidgetField3dGaugeChild> WidgetClassChild{}; // 0x268
        TSoftClassPtr<UShinsenWidgetField3dGaugeTarget> WidgetClassTarget{}; // 0x290
        TMap<APawn*, UShinsenWidgetField3dGaugeChild*> WidgetChilds{}; // 0x2B8
        UShinsenWidgetField3dGaugeTarget* WidgetTarget{}; // 0x308
        uint8 padding_2[0x10]{}; // 0x310

        // Functions.
    };


}
