#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysPlayerController.hpp>
#include <UE4SS_SDK/Script/Shinsen/EForceFeedbackType.hpp>

namespace WSDK
{
    class ULwSysInputAction;
    class ULwSysInputAxis;

    // Super Size: 0x660
    // Size: 0x890 (unaligned: 0x890, alignment: 0x10)
    class RC_UE4SS_SDK_API AShinsenPlayerController : public WSDK::ALwSysPlayerController
    {
    public:
        // Properties.
        ULwSysInputAction* InputActionDebugMenuOn{}; // 0x660
        ULwSysInputAction* InputActionDebugMenuShortcut1{}; // 0x668
        ULwSysInputAction* InputActionDebugMenuPageNext{}; // 0x670
        ULwSysInputAction* InputActionDebugMenuPagePrev{}; // 0x678
        ULwSysInputAction* InputActionDebugMenuValueFastL{}; // 0x680
        ULwSysInputAction* InputActionDebugMenuValueFastR{}; // 0x688
        ULwSysInputAction* InputActionDebugMenuValueInit{}; // 0x690
        ULwSysInputAction* InputActionDebugControlMode{}; // 0x698
        ULwSysInputAction* InputActionDebugControlModeButtonU{}; // 0x6A0
        ULwSysInputAction* InputActionDebugControlModeButtonD{}; // 0x6A8
        ULwSysInputAction* InputActionDebugControlModeButtonL{}; // 0x6B0
        ULwSysInputAction* InputActionDebugControlModeButtonR{}; // 0x6B8
        ULwSysInputAction* InputActionDebugControlModePadU{}; // 0x6C0
        ULwSysInputAction* InputActionDebugControlModePadD{}; // 0x6C8
        ULwSysInputAction* InputActionDebugControlModePadL{}; // 0x6D0
        ULwSysInputAction* InputActionDebugControlModePadR{}; // 0x6D8
        ULwSysInputAction* InputActionDebugPlayerClimbHigh{}; // 0x6E0
        ULwSysInputAction* InputActionDebugCharacterSprint{}; // 0x6E8
        ULwSysInputAction* InputActionCameraReset{}; // 0x6F0
        ULwSysInputAction* InputActionCharacterSprint{}; // 0x6F8
        ULwSysInputAction* InputActionCharacterDodge{}; // 0x700
        ULwSysInputAction* InputActionCharacterJump{}; // 0x708
        ULwSysInputAction* InputActionCharacterAction{}; // 0x710
        ULwSysInputAction* InputActionCharacterAttack{}; // 0x718
        ULwSysInputAction* InputActionCharacterButtonShift{}; // 0x720
        ULwSysInputAction* InputActionCharacterSkillU{}; // 0x728
        ULwSysInputAction* InputActionCharacterSkillL{}; // 0x730
        ULwSysInputAction* InputActionCharacterSkillB{}; // 0x738
        ULwSysInputAction* InputActionCharacterSkillR{}; // 0x740
        ULwSysInputAction* InputActionCharacterJobU{}; // 0x748
        ULwSysInputAction* InputActionCharacterJobL{}; // 0x750
        ULwSysInputAction* InputActionCharacterJobB{}; // 0x758
        ULwSysInputAction* InputActionCharacterJobR{}; // 0x760
        ULwSysInputAction* InputActionCharacterLockOn{}; // 0x768
        ULwSysInputAction* InputActionCharacterLockOnNext{}; // 0x770
        ULwSysInputAction* InputActionCharacterLockOnPrev{}; // 0x778
        ULwSysInputAction* InputActionCharacterSpecial1{}; // 0x780
        ULwSysInputAction* InputActionCharacterSpecial2{}; // 0x788
        ULwSysInputAction* InputActionCharacterFarmAction1{}; // 0x790
        ULwSysInputAction* InputActionCharacterFarmAction2{}; // 0x798
        ULwSysInputAction* InputActionCharacterFarmAction3{}; // 0x7A0
        ULwSysInputAction* InputActionCharacterFarmAction4{}; // 0x7A8
        ULwSysInputAction* InputActionCharacterFarmToolShift{}; // 0x7B0
        ULwSysInputAction* InputActionCharacterFarmToolU{}; // 0x7B8
        ULwSysInputAction* InputActionCharacterFarmToolD{}; // 0x7C0
        ULwSysInputAction* InputActionCharacterFarmToolL{}; // 0x7C8
        ULwSysInputAction* InputActionCharacterFarmToolR{}; // 0x7D0
        ULwSysInputAction* InputActionCharacterFarmFacilityRotL{}; // 0x7D8
        ULwSysInputAction* InputActionCharacterFarmFacilityRotR{}; // 0x7E0
        ULwSysInputAction* InputActionCharacterEventCancel{}; // 0x7E8
        ULwSysInputAction* InputActionCharacterEventSkip{}; // 0x7F0
        ULwSysInputAction* InputActionCharacterItemSelectNext{}; // 0x7F8
        ULwSysInputAction* InputActionCharacterItemSelectPrev{}; // 0x800
        ULwSysInputAction* InputActionCharacterItemPageNext{}; // 0x808
        ULwSysInputAction* InputActionCharacterItemPagePrev{}; // 0x810
        ULwSysInputAction* InputActionCharacterItemUse{}; // 0x818
        ULwSysInputAction* InputActionCharacterVehicle{}; // 0x820
        ULwSysInputAction* InputActionCharacterPetAction{}; // 0x828
        ULwSysInputAction* InputActionMinimapDispChange{}; // 0x830
        ULwSysInputAxis* InputAxisCameraYaw{}; // 0x838
        ULwSysInputAxis* InputAxisCameraPitch{}; // 0x840
        ULwSysInputAxis* InputAxisCameraYawMouse{}; // 0x848
        ULwSysInputAxis* InputAxisCameraPitchMouse{}; // 0x850
        uint8 padding_1[0x38]{}; // 0x858

        // Functions.
        void StopForceFeedback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenPlayerController:StopForceFeedback", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnableForceFeedback(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenPlayerController:SetEnableForceFeedback", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetSleepMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenPlayerController:ResetSleepMessage", 0)
            UE_CALL_FUNCTION()
        }
        void PlayForceFeedbackType(EForceFeedbackType Type, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenPlayerController:PlayForceFeedbackType", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, EForceFeedbackType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsEnableForceFeedback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenPlayerController:IsEnableForceFeedback", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
