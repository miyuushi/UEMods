#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameInstance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UWBP_FadeMask_C;

    // Super Size: 0xDE0
    // Size: 0xE00 (unaligned: 0xDF9, alignment: 0x10)
    class RC_UE4SS_SDK_API UBP_GameInstance_C : public WSDK::UShinsenGameInstance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xDE0
        FName CurrentMapName{}; // 0xDE8
        UWBP_FadeMask_C* FadeMask{}; // 0xDF0
        bool bEnableOpeningDemo{}; // 0xDF8

        // Functions.
        void GetNextPoint(FName& OutNextPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetNextPoint", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNextPoint, FName, 0x0)
        }
        void GetNextMap(FName& OutNextMap)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetNextMap", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNextMap, FName, 0x0)
        }
        void GetGlobalTime(int32& OutTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetGlobalTime", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTime, int32, 0x0)
        }
        bool IsFadeMaskActive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:IsFadeMaskActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFadeMaskBusy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:IsFadeMaskBusy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetFadeMask(UWBP_FadeMask_C*& Output_Get)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetFadeMask", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Output_Get, UWBP_FadeMask_C*, 0x0)
        }
        void GetGlobalElapsedMinute(int32& ElapsedMinute)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetGlobalElapsedMinute", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ElapsedMinute, int32, 0x0)
        }
        int32 GetGlobalElapsedDay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:GetGlobalElapsedDay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ReceiveInit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:ReceiveInit", 0)
            UE_CALL_FUNCTION()
        }
        void FadeMaskIn(FLinearColor Color, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:FadeMaskIn", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void FadeMaskOut(FLinearColor Color, float Time)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:FadeMaskOut", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_GameInstance(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/GameModes/BP_GameInstance.BP_GameInstance_C:ExecuteUbergraph_BP_GameInstance", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
