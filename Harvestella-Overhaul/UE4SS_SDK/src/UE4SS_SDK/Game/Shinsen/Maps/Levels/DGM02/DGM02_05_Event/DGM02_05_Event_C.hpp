#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/LevelScriptActor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APawn;
    class ULevelStreamingDynamic;
    class UParticleSystemComponent;

    // Super Size: 0x228
    // Size: 0x270 (unaligned: 0x269, alignment: 0x8)
    class RC_UE4SS_SDK_API ADGM02_05_Event_C : public WSDK::ALevelScriptActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x228
        ULevelStreamingDynamic* CurrentLevel{}; // 0x230
        ULevelStreamingDynamic* LevelDS{}; // 0x238
        bool bDispDS{}; // 0x240
        uint8 padding_1[0x7]{}; // 0x241
        UParticleSystemComponent* ChangeEffect{}; // 0x248
        bool bBusyChange{}; // 0x250
        uint8 padding_2[0x7]{}; // 0x251
        TArray<APawn*> MonsterPawns{}; // 0x258
        bool bBusySpawn{}; // 0x268

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Levels/DGM02/DGM02_05_Event.DGM02_05_Event_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Levels/DGM02/DGM02_05_Event.DGM02_05_Event_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_DGM02_05_Event(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Levels/DGM02/DGM02_05_Event.DGM02_05_Event_C:ExecuteUbergraph_DGM02_05_Event", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
