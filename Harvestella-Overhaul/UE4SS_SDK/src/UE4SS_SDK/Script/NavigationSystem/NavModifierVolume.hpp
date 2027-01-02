#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x258
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavModifierVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x258
        TSubclassOf<UNavArea> AreaClass{}; // 0x260
        bool bMaskFillCollisionUnderneathForNavmesh{}; // 0x268
        uint8 padding_2[0x7]{}; // 0x269

        // Functions.
        void SetAreaClass(TSubclassOf<UNavArea> NewAreaClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavModifierVolume:SetAreaClass", 8)
            UE_COPY_PROPERTY_CUSTOM(NewAreaClass, TSubclassOf<UNavArea>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
