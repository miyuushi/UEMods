#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingParamPayload.hpp>
#include <UE4SS_SDK/Script/Composure/NamedCompMaterialParam.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0xA0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositingMaterial : public WSDK::FCompositingParamPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x158;
        }

        FCompositingMaterial& operator=(const FCompositingMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0xA0
        TMap<FName, FName> ParamPassMappings{}; // 0xA8
        TMap<FName, FNamedCompMaterialParam> RequiredMaterialParams{}; // 0xF8
        uint8 padding_1[0x8]{}; // 0x148
        UMaterialInstanceDynamic* CachedMID{}; // 0x150

        // Functions.
    };


}
