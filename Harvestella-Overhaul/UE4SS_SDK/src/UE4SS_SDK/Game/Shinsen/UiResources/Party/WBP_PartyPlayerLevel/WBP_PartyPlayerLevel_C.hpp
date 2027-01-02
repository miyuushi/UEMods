#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPlayerLevel_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_ExpGauge{}; // 0x300
        UTextBlock* TextBlock_Levelnum{}; // 0x308
        UTextBlock* TextBlock_NextNum{}; // 0x310
        FString CharID{}; // 0x318

        // Functions.
        void GetLevelNextExp(int32& Exp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Level Next Exp", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Exp, int32, 0x0)
        }
        void GetNextExp(int32& NextExp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Next Exp", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NextExp, int32, 0x0)
        }
        void GetNextExpRate(float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Next Exp Rate", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x0)
        }
        void GetPlayerLevelExp(int32 Level, int32& Exp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Player Level Exp", 8)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Exp, int32, 0x4)
        }
        void GetPlayerExp(int32& Exp)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Player Exp", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Exp, int32, 0x0)
        }
        void GetPlayerLevelMax(int32& Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Player Level Max", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Level, int32, 0x0)
        }
        void GetPlayerLevel(int32& Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Get Player Level", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Level, int32, 0x0)
        }
        void SetupNextExpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Setup Next Exp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupNextExp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Setup Next Exp", 0)
            UE_CALL_FUNCTION()
        }
        void SetupLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Setup Level", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPlayerLevel(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerLevel.WBP_PartyPlayerLevel_C:ExecuteUbergraph_WBP_PartyPlayerLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
