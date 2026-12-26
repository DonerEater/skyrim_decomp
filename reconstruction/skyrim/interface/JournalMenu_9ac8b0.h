// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the player stand-ins and the callback follow skyrim/interface/LoadingMenu_94bb30.h and LoadingMenu::Function94bb30 of skyrim/interface/LoadingMenu_94bb30.cpp of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// JournalMenu: EXE_RTTI STANDIN; the function that hands the callback to the script, at 0x9ac4d0, is slot 1 of this class; declared again because the merged headers of this menu bring a movie class that clashes with the one the callback arguments need
// JournalMenu::Function9ac8b0, kPercent, kTextSize: GUESS(low)
// Calendar, Calendar::GetTimeDateString, a_dest, a_max, a_showYear: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of this class lack the function
// Actor, Actor::GetLevel, PlayerCharacter, PlayerSkills, PlayerCharacter::skills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because no merged header that types the member at 0x9C0 as the skills declares their function at 0x78dc60
// PlayerSkills::Function78dc60, a_experience, a_nextExperience, PlayerCharacter::GetSkills, PlayerCharacter::unk000: GUESS(low)
// g_calendar21a05d0, g_player3230778: GUESS(low)
// FxResponseArgs, FxDelegateArgs, GFxValue: from skyrim/interface/FxDelegateArgs_924f20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxDelegateArgs_924f20.h"

// The calendar of the game; only the function that writes the date is declared.
class Calendar
{
public:
    void GetTimeDateString(char* a_dest, std::uint32_t a_max, bool a_showYear) const;  // callee at 0x646170
};

extern Calendar* g_calendar21a05d0;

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

// The player. Declared again: no merged header with these skills declares their function at 0x78dc60.
class PlayerCharacter : public Actor
{
public:
    // The skills with their experience values.
    PlayerSkills* GetSkills() const { return skills; }

    std::uint8_t  unk000[0x9C0];  // 000
    PlayerSkills* skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;

constexpr float         kPercent = 100.0f;
constexpr std::uint32_t kTextSize = 0x200;

// The journal; only the callback is declared.
class JournalMenu
{
public:
    static void Function9ac8b0(const FxDelegateArgs& a_params);  // compared: 0x9ac8b0
};
