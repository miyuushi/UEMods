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
    class RC_UE4SS_SDK_API ILwSysInterface_PlayerController : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetPauseOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:SetPauseOn", 0)
            UE_CALL_FUNCTION()
        }
        void SetPauseOff()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:SetPauseOff", 0)
            UE_CALL_FUNCTION()
        }
        ULwSysInputAxis* GetInputAxisCharacterMoveRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputAxisCharacterMoveRight", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAxis* GetInputAxisCharacterMoveForward()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputAxisCharacterMoveForward", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAxis*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuUp", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuRT()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuRT", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuRight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuRight", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuRB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuRB", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuPause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuPause", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuLT()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuLT", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuLeft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuLeft", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuLB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuLB", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuDown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuDown", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuDecide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuDecide", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        ULwSysInputAction* GetInputActionMenuCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:GetInputActionMenuCancel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULwSysInputAction*, 0x0)
        }
        void Dump(bool bSortActionMappings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_PlayerController:Dump", 1)
            UE_COPY_PROPERTY_CUSTOM(bSortActionMappings, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
