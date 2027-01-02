#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDynamicParam.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryHightlightMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvNamedValue.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x4C0
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API AEQSTestingPawn : public WSDK::ACharacter
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4B8
        UEnvQuery* QueryTemplate{}; // 0x4C0
        TArray<FEnvNamedValue> QueryParams{}; // 0x4C8
        TArray<FAIDynamicParam> QueryConfig{}; // 0x4D8
        float TimeLimitPerStep{}; // 0x4E8
        int32 StepToDebugDraw{}; // 0x4EC
        EEnvQueryHightlightMode HighlightMode{}; // 0x4F0
        uint8 padding_2[0x3]{}; // 0x4F1
        uint8 bDrawLabels : 1{}; // 0x4F4 (0x1)
        uint8 bDrawFailedItems : 1{}; // 0x4F4 (0x2)
        uint8 bReRunQueryOnlyOnFinishedMove : 1{}; // 0x4F4 (0x4)
        uint8 bShouldBeVisibleInGame : 1{}; // 0x4F4 (0x8)
        uint8 bTickDuringGame : 1{}; // 0x4F4 (0x10)
        uint8 padding_3 : 1{}; // 0x4F4 (0x20)
        uint8 padding_4 : 1{}; // 0x4F4 (0x40)
        uint8 padding_5 : 1{}; // 0x4F4 (0x80)
        uint8 padding_6[0x3]{}; // 0x4F5
        TEnumAsByte<EEnvQueryRunMode::Type> QueryingMode{}; // 0x4F8
        uint8 padding_7[0x7]{}; // 0x4F9
        FNavAgentProperties NavAgentProperties{}; // 0x500
        uint8 padding_8[0x20]{}; // 0x530

        // Functions.
    };


}
