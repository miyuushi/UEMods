#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UShinsenWidgetBase;

    // Super Size: 0x220
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFishingPoint : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x220
        FName PointID{}; // 0x238
        int32 MiniMapSubID{}; // 0x240
        uint8 padding_2[0x4]{}; // 0x244

        // Functions.
        void SetupFishingFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFishingPoint:SetupFishingFlag", 0)
            UE_CALL_FUNCTION()
        }
        bool IsDebugFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFishingPoint:IsDebugFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UShinsenWidgetBase* CreateResultWidget(FString& FishID, int32 Size, bool bDisableFising)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFishingPoint:CreateResultWidget", 32)
            UE_COPY_PROPERTY_CUSTOM(FishID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Size, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bDisableFising, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWidgetBase*, 0x18)
        }
        bool CanFishingTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFishingPoint:CanFishingTime", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
