// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FavoritesMenu: EXE_RTTI STANDIN; declared again because no merged header of the menu declares the nested collector; the owner of the two functions is a guess from their callers, which pass members of this menu
// GFxMovieView: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged skyrim/interface/IMenu.h lists CreateObject without its parameters
// TESForm, Actor, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because the merged bsscript/Actor_9ffaa0.h has the two functions of Actor but a form without GetFullName, and the merged skyrim_shared/conditions/ConditionFunctions_337850.h has GetFullName but no Actor with those functions
// TESForm::formType, GFxMovieView::~GFxMovieView, GetMovieDef, GetCurrentFrame, HasLooped, GotoFrame, GotoLabeledFrame, SetPlayState, GetPlayState, SetVisible, GetVisible, IsAvailable, CreateString, CreateStringW, CreateObject, a_value, a_className, a_args, a_numArgs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged unit skyrim_shared/conditions/ConditionFunctions_337850.h
// Actor::Function6d7710, Actor::Function6d7750: GUESS(low); declared as in the merged unit bsscript/Actor_9ffaa0.h
// BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPlayerEquipState, a_player, a_arg3, a_arg4: GUESS(low); declared as in the merged unit skyrim_shared/magic/MagicItemData_951d00.h
// FavoriteCollector, FavoriteCollector::Function92e3e0, FavoriteCollector::Function92e670, movieView, entryArray, scriptArray, Function5d5c00, a_form, a_spellForm, a_shoutForm, TESForm::~TESForm, TESForm::unk08, TESForm::unk1B: GUESS(low)
// g_player3230778, g_instance3223e50, g_string1970c74, g_string1975258: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_92e280.h"
#include "SmithingMenu_9270f0.h"

// The movie of a menu. The slots before CreateObject are listed by name only, with their parameters left out.
class GFxMovieView
{
public:
    virtual ~GFxMovieView();  // 00
    virtual void GetMovieDef();  // 01
    virtual void GetCurrentFrame();  // 02
    virtual void HasLooped();  // 03
    virtual void GotoFrame();  // 04
    virtual void GotoLabeledFrame();  // 05
    virtual void SetPlayState();  // 06
    virtual void GetPlayState();  // 07
    virtual void SetVisible();  // 08
    virtual void GetVisible();  // 09
    virtual void IsAvailable();  // 0A
    virtual void CreateString();  // 0B
    virtual void CreateStringW();  // 0C
    virtual void CreateObject(GFxValue* a_value, const char* a_className = nullptr, const GFxValue* a_args = nullptr, std::uint32_t a_numArgs = 0);  // 0D
};

// A form, up to its type.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    const char* GetFullName() const;  // callee at 0x1e8460

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor
{
public:
    bool Function6d7710(TESForm* a_spellForm);  // callee at 0x6d7710
    bool Function6d7750(TESForm* a_shoutForm);  // callee at 0x6d7750
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern void*            g_instance3223e50;  // the one MagicFavorites object

extern const char g_string1970c74[];  // external: 0x1970c74
extern const char g_string1975258[];  // external: 0x1975258

bool          Function5d5c00(TESForm* a_form);  // callee at 0x5d5c00
std::uint32_t GetPlayerEquipState(PlayerCharacter* a_player, void* a_form, std::int32_t a_arg3, std::int32_t a_arg4);  // callee at 0x940fc0

namespace BSContainer
{
    // What a visitor answers after each element.
    enum class ForEachResult
    {
        kStop,
        kContinue
    };
}

class FavoritesMenu
{
public:
    // Collects forms for the menu: a script object for the list on screen, and the form for the menu's own array.
    class FavoriteCollector
    {
    public:
        BSContainer::ForEachResult Function92e3e0(TESForm* a_form);  // compared: 0x92e3e0
        BSContainer::ForEachResult Function92e670(TESForm* a_form);  // compared: 0x92e670

        GFxMovieView** movieView;    // 00
        Array_92e280*  entryArray;   // 08
        GFxValue*      scriptArray;  // 10
    };
    static_assert(sizeof(FavoriteCollector) == 0x18, "FavoriteCollector size");
};
