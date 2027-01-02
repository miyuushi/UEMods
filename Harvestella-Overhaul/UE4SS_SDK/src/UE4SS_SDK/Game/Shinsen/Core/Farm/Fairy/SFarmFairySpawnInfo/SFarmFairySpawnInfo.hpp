#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/EFarmFairyAIType/EFarmFairyAIType.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/SFarmFairySpawnFlag/SFarmFairySpawnFlag.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/SFarmFairySpawnTime/SFarmFairySpawnTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSFarmFairySpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSFarmFairySpawnInfo& operator=(const FSFarmFairySpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Comment_62_7C7676304A783D09BA878990BA5E5F82{}; // 0x0
        ESeason Season_11_9F0A2E3141D6CB5370902A95C432EC12{}; // 0x10
        TEnumAsByte<EFarmFairyAIType::Type> AI_65_4683D45A4462ED82EE0BA99214A3FCB4{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12
        FSFarmFairySpawnTime TimeMin_58_C9AFDCF4478BB5241465F3B22065B8DB{}; // 0x14
        FSFarmFairySpawnTime TimeMax_56_A43AF64344741CA9C1E42790DCA2C422{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x24
        TArray<FSFarmFairySpawnFlag> ScenarioFlags_22_AF6F329A4B9C978DAD439DB4C0654D1F{}; // 0x28
        TArray<FSFarmFairySpawnFlag> QuestSteps_51_39755E2F4C03A8D9B3DA65A77189A7BB{}; // 0x38

        // Functions.
    };


}
