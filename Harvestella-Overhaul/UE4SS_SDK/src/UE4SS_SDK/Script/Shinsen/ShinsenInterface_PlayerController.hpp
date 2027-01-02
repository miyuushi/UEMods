#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class ULwSysInputAction;
    class ULwSysInputAxis;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_PlayerController : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool IsDebugShiftSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:IsDebugShiftSpawn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDebugShiftCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:IsDebugShiftCamera", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ULwSysInputAxis* GetInputAxisCameraYawMouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputAxisCameraYawMouse", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAxis* GetInputAxisCameraYaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputAxisCameraYaw", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAxis* GetInputAxisCameraPitchMouse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputAxisCameraPitchMouse", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAxis* GetInputAxisCameraPitch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputAxisCameraPitch", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAction* GetInputActionSprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionSprint", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMinimapDispChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionMinimapDispChange", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionJump()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionJump", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuValueInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuValueInit", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuValueFastR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuValueFastR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuValueFastL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuValueFastL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuShortcut1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuShortcut1", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuPagePrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuPagePrev", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuPageNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuPageNext", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugMenuOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugMenuOn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModePadU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModePadU", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModePadR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModePadR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModePadL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModePadL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModePadD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModePadD", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModeButtonU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModeButtonU", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModeButtonR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModeButtonR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModeButtonL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModeButtonL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlModeButtonD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlModeButtonD", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionDebugControlMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionDebugControlMode", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterVehicle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterVehicle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSpecial2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSpecial2", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSpecial1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSpecial1", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSkillU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSkillU", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSkillR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSkillR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSkillL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSkillL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterSkillB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterSkillB", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterPetAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterPetAction", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterLockOnPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterLockOnPrev", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterLockOnNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterLockOnNext", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterLockOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterLockOn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterJobU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterJobU", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterJobR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterJobR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterJobL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterJobL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterJobB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterJobB", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterItemUse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterItemUse", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterItemSelectPrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterItemSelectPrev", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterItemSelectNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterItemSelectNext", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterItemPagePrev()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterItemPagePrev", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterItemPageNext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterItemPageNext", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterFarmActionExpand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterFarmActionExpand", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterFarmAction4()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterFarmAction4", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterFarmAction3()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterFarmAction3", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterFarmAction2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterFarmAction2", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterFarmAction1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterFarmAction1", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterEventSkip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterEventSkip", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterEventCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterEventCancel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterButtonShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterButtonShift", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterAttack", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCharacterAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCharacterAction", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionCameraReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:GetInputActionCameraReset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        void EnableAutoManageActiveCameraTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:EnableAutoManageActiveCameraTarget", 0)
            UE_CALL_FUNCTION()
        }
        void DisableAutoManageActiveCameraTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_PlayerController:DisableAutoManageActiveCameraTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
