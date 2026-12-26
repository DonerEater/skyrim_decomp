// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadingMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x94b5b0, is slot 1 of this class
// LoadingMenu::Function94bb30, response, shownLevel, experience, nextExperience, percent, kNoStoredLevel, kNoStoredExperience, kPercent: GUESS(low)
// Actor, Actor::GetLevel, PlayerCharacter, PlayerSkills, PlayerCharacter::skills, Main, Main::fullReset: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PlayerSkills::Function78dc60, a_experience, a_nextExperience, PlayerCharacter::GetSkills, PlayerCharacter::unk000, Main::unk00, Main::singleton, g_player3230778: GUESS(low)
// BSWin32SystemUtility: EXE_RTTI STANDIN
// BSWin32SystemUtility::Function15993d0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWin32SystemUtility::GetProcessUtility: GUESS(low); named as in the merged unit bsinput/BSWin32SystemUtility_1598ef0.h
// ShownProgress20baf10, g_shownProgress20baf10, FxResponseArgs, FxDelegateArgs, IMenu, a_params: from skyrim_shared/saveload/BGSSaveLoadManager_625850.h and skyrim/interface/FxResponseArgs_94bb30.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "FxResponseArgs_94bb30.h"
#include "skyrim_shared/saveload/BGSSaveLoadManager_625850.h"

// The skills of the player; only one function is declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60; the merged unmapped/support/FreeFunction_78dc60.h has this body as a free function
};

// A character; only the getter of the level is declared.
class Actor
{
public:
    std::uint16_t GetLevel() const;  // compared callee: 0x6797a0
};

// The player. Declared again: the merged headers of this class do not type the member at 0x9C0 as the skills.
class PlayerCharacter : public Actor
{
public:
    // The skills with their experience values.
    PlayerSkills* GetSkills() const { return skills; }

    std::uint8_t  unk000[0x9C0];  // 000
    PlayerSkills* skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;  // 0x3230778

// The running game. Declared again: the merged headers do not name this flag.
class Main
{
public:
    static Main* singleton;  // 0x3230530

    std::uint8_t unk00[0x12];  // 00
    bool         fullReset;    // 12
};
static_assert(offsetof(Main, fullReset) == 0x12, "Main::fullReset offset");

// Declared again: the merged headers declare the second function without the result that is used here.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0
    bool Function15993d0();                            // callee at 0x15993d0
};

// The level and the experience values that stand for "nothing stored".
constexpr std::uint32_t kNoStoredLevel = 0xFFFFFFFF;
constexpr float kNoStoredExperience = FLT_MAX;
constexpr float kPercent = 100.0f;

// Declared again: the merged headers of this class do not declare the callback. The menu's own members are left out.
class LoadingMenu : public IMenu
{
public:
    static void Function94bb30(const FxDelegateArgs& a_params);  // compared: 0x94bb30
};
