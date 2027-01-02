#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/EScriptCommand.hpp>
#include <UE4SS_SDK/Script/Shinsen/EScriptCommandSub.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptParamData.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptQuake.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScriptParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FScriptParam& operator=(const FScriptParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EScriptCommand Command{}; // 0x0
        EScriptCommandSub CommandSub{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        UObject* Object{}; // 0x8
        FString Message{}; // 0x10
        FVector2D Vector2D{}; // 0x20
        int32 ParamInt01{}; // 0x28
        bool ParamBool01{}; // 0x2C
        bool ParamBool02{}; // 0x2D
        uint8 padding_2[0x2]{}; // 0x2E
        float ParamFloat01{}; // 0x30
        float ParamFloat02{}; // 0x34
        FScriptQuake Quake{}; // 0x38
        FScriptParamData Data{}; // 0x58
        TArray<int32> ArrayInt{}; // 0x68
        TArray<FString> ArrayString{}; // 0x78
        TArray<FVector> ArrayVector{}; // 0x88
        TArray<FRotator> ArrayRotator{}; // 0x98
        TArray<FLinearColor> ArrayLinearColor{}; // 0xA8
        TArray<UObject*> ArrayObject{}; // 0xB8
        TArray<float> ArrayFloat{}; // 0xC8

        // Functions.
    };


}
