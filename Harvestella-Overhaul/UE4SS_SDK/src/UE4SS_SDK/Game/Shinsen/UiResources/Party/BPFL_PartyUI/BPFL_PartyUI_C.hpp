#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterSaveWork.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdBlacksmith.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdCharParameter.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdCharParty.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UCanvasPanel;
    class UObject;
    class UShinsenMapComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_PartyUI_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void AddLoadImage(UCanvasPanel* CanvasPanel, UObject* Outer, FString& Path, FVector2D Alignment, FVector2D Size, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:AddLoadImage", 56)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Outer, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alignment.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alignment.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.X, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.Y, 0x28, 0x4)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetAccRankText(int32 Rank, UObject* __WorldContext, FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Rank Text", 40)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Rank, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x10)
        }
        static void GetAccHpRank(FString& Type, int32 Param, UObject* __WorldContext, bool& bSuccess, FText& Rank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Hp Rank", 64)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rank, FText, 0x28)
        }
        static void GetAccEatRank(FString& Type, int32 Param, UObject* __WorldContext, bool& bSuccess, FText& Rank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Eat Rank", 64)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rank, FText, 0x28)
        }
        static void GetAccGrdRank(FString& Type, int32 Param, UObject* __WorldContext, bool& bSuccess, FText& Rank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Grd Rank", 64)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rank, FText, 0x28)
        }
        static void GetAccResRank(FString& Type, int32 Param, UObject* __WorldContext, bool& bSuccess, FText& Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Res Rank", 64)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, FText, 0x28)
        }
        void GetAccEffectValue(FString& Type, int32 Param, UObject* __WorldContext, FText& Num, FText& Rank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Acc Effect Value", 80)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, FText, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rank, FText, 0x38)
        }
        static void GetCharacterSaveWork(FString& CharID, UObject* __WorldContext, FCharacterSaveWork& CharacterSaveWork)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Character Save Work", 144)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterSaveWork, FCharacterSaveWork, 0x18)
        }
        static bool IsResurrectionFriend(FString& CharID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Is Resurrection Friend", 25)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool CanChangeIndexFriend(int32 Index, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Can Change Index Friend", 17)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void GetMapComponent(UObject* __WorldContext, UShinsenMapComponent*& Map)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Map Component", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Map, UShinsenMapComponent*, 0x8)
        }
        static bool IsBattleFriend(UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Is Battle Friend", 9)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void GetFriendHPInfo(FString& CharID, UObject* __WorldContext, int32& Hp, int32& MaxHP, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get  Friend HP Info", 36)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hp, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxHP, int32, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x20)
        }
        static void GetCharWorkHP(FString& CharID, UObject* __WorldContext, int32& Hp, int32& MaxHP, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get  Char Work HP", 36)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hp, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxHP, int32, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x20)
        }
        static void GetBlacksmithMD(FString& CharID, UObject* __WorldContext, bool& bValid, FMdBlacksmith& MdBlacksmith)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get  Blacksmith MD", 208)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(MdBlacksmith, FMdBlacksmith, 0x20)
        }
        static void GetCharParameterMD(FString& CharID, UObject* __WorldContext, bool& bValid, FMdCharParameter& MdCharParameter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get  Char Parameter MD", 96)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(MdCharParameter, FMdCharParameter, 0x20)
        }
        static void GetIndexFriendCharacter(int32 FriendIndex, UObject* __WorldContext, AShinsenCharacter*& FriendCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Index FriendCharacter", 24)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendCharacter, AShinsenCharacter*, 0x10)
        }
        static void GetCharFriendCharacter(FString& CharID, UObject* __WorldContext, AShinsenCharacter*& FriendCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Char FriendCharacter", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendCharacter, AShinsenCharacter*, 0x18)
        }
        static void GetCharFriendPoint(FString& CharID, UObject* __WorldContext, int32& FriendPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Char FriendPoint", 28)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendPoint, int32, 0x18)
        }
        static void GetPartyJobID(FString& PartyID, UObject* __WorldContext, FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Party JobID", 40)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobID, FString, 0x18)
        }
        static void GetPartyCharID(FString& PartyID, UObject* __WorldContext, FString& CharID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Party CharID", 40)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharID, FString, 0x18)
        }
        static void GetPartyMD(FString& PartyID, UObject* __WorldContext, FMdCharParty& MdCharParty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Get Party MD", 112)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdCharParty, FMdCharParty, 0x18)
        }
        static bool CanEditParty(UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Can Edit Party", 9)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void PlayAddCursorIndexSE(int32 Add, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.BPFL_PartyUI_C:Play Add Cursor Index SE", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Party/BPFL_PartyUI.Default__BPFL_PartyUI_C")
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
