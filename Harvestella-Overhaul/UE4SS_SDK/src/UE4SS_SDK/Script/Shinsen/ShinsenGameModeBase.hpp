#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysGameModeBase.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AScheduler;
    class AShinsenCharacter;
    class AShinsenEventMarker;
    class AShinsenFarm;
    class AShinsenMapChangeArea;
    class UObject;
    class UShinsenMapComponent;
    class UShinsenScheduleComponent;
    class UShinsenScriptDecoder;
    class UShinsenTimeComponent;
    class UShinsenWeatherComponent;
    class UUserWidget;

    // Super Size: 0x2E0
    // Size: 0x8B0 (unaligned: 0x8B0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AShinsenGameModeBase : public WSDK::ALwSysGameModeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2E0
        TMap<AShinsenCharacter*, AShinsenCharacter*> CharacterMapAll{}; // 0x2E8
        TMap<AShinsenCharacter*, AShinsenCharacter*> CharacterMapNpc{}; // 0x338
        TMap<AShinsenCharacter*, AShinsenCharacter*> CharacterMapDemo{}; // 0x388
        TArray<AShinsenCharacter*> CharacterArrayPlayer{}; // 0x3D8
        TArray<AShinsenCharacter*> CharacterArrayFriend{}; // 0x3E8
        TArray<UClass*> CharacterArrayFriendClasses{}; // 0x3F8
        TArray<AShinsenCharacter*> CharacterArrayEnemy{}; // 0x408
        TArray<AShinsenCharacter*> CharacterArrayEnemyBoss{}; // 0x418
        AShinsenCharacter* CharacterEnemyMainTarget{}; // 0x428
        AShinsenCharacter* CharacterEnemyLockOnTarget{}; // 0x430
        AShinsenCharacter* CharacterEnemyBreakGauge{}; // 0x438
        UShinsenMapComponent* Map{}; // 0x440
        UShinsenScriptDecoder* ScriptDecoder{}; // 0x448
        UShinsenWeatherComponent* Weather{}; // 0x450
        UShinsenTimeComponent* ShinsenTime{}; // 0x458
        AShinsenFarm* Farm{}; // 0x460
        UShinsenScheduleComponent* NpcScheduler{}; // 0x468
        AScheduler* Scheduler{}; // 0x470
        FName CurrentMap{}; // 0x478
        TSoftClassPtr<UUserWidget> WidgetClassPauseMenu{}; // 0x480
        TSoftClassPtr<UUserWidget> WidgetClassFieldClock{}; // 0x4A8
        TSoftClassPtr<UUserWidget> WidgetClassFieldMiniMap{}; // 0x4D0
        TSoftClassPtr<UUserWidget> WidgetClassFieldGauge{}; // 0x4F8
        TSoftClassPtr<UUserWidget> WidgetClassFieldButton{}; // 0x520
        TSoftClassPtr<UUserWidget> WidgetClassFieldActionInfo{}; // 0x548
        TSoftClassPtr<UUserWidget> WidgetClassField3dGauge{}; // 0x570
        TSoftClassPtr<UUserWidget> WidgetClassFieldItemSelect{}; // 0x598
        TSoftClassPtr<UUserWidget> WidgetClassFieldBreak{}; // 0x5C0
        TSoftClassPtr<UUserWidget> WidgetClassFieldAreaName{}; // 0x5E8
        TSoftClassPtr<UUserWidget> WidgetClassFieldQuestGuide{}; // 0x610
        UUserWidget* WidgetPauseMenu{}; // 0x638
        UUserWidget* WidgetFieldClock{}; // 0x640
        UUserWidget* WidgetFieldMiniMap{}; // 0x648
        UUserWidget* WidgetFieldGauge{}; // 0x650
        UUserWidget* WidgetFieldButton{}; // 0x658
        UUserWidget* WidgetFieldActionInfo{}; // 0x660
        UUserWidget* WidgetField3dGauge{}; // 0x668
        UUserWidget* WidgetFieldItemSelect{}; // 0x670
        UUserWidget* WidgetFieldBreak{}; // 0x678
        UUserWidget* WidgetFieldAreaName{}; // 0x680
        UUserWidget* WidgetFieldQuestGuide{}; // 0x688
        UUserWidget* WidgetTutorial{}; // 0x690
        UUserWidget* WidgetTutorialBook{}; // 0x698
        UUserWidget* WidgetWorldMapGuide{}; // 0x6A0
        uint8 padding_2[0x1A8]{}; // 0x6A8
        TMap<FName, AShinsenEventMarker*> EventMarkerMap{}; // 0x850
        TArray<AShinsenMapChangeArea*> MapChangeAreaArray{}; // 0x8A0

        // Functions.
        void ShinsenTimeAddYear(float inYear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddYear", 4)
            UE_COPY_PROPERTY_CUSTOM(inYear, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShinsenTimeAddWeek(float Week)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddWeek", 4)
            UE_COPY_PROPERTY_CUSTOM(Week, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShinsenTimeAddSeason(float inSeason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddSeason", 4)
            UE_COPY_PROPERTY_CUSTOM(inSeason, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShinsenTimeAddMinute(float Minute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddMinute", 4)
            UE_COPY_PROPERTY_CUSTOM(Minute, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShinsenTimeAddHour(float Hour)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddHour", 4)
            UE_COPY_PROPERTY_CUSTOM(Hour, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShinsenTimeAddDay(float Day)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameModeBase:ShinsenTimeAddDay", 4)
            UE_COPY_PROPERTY_CUSTOM(Day, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
