// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the player stand-ins and the answer follow skyrim/interface/JournalMenu_9ac8b0.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT), which follow skyrim/interface/LoadingMenu_94bb30.h and .cpp of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// Adapted bodies: JournalMenu::Function9ac8b0, from skyrim/interface/JournalMenu_9ac8b0.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TweenMenu: EXE_RTTI STANDIN; the owner is a guess from its caller at 0x987c00, which is slot 4 of this class; declared again because the merged headers of this menu type the movie as a plain pointer or leave it out
// TweenMenu::Function988710, TweenMenu::unk030, kPercent, kTextSize: GUESS(low)
// Calendar, Calendar::GetTimeDateString, a_dest, a_max, a_showYear: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of this class lack the function
// Actor, Actor::GetLevel, PlayerCharacter, PlayerSkills, PlayerCharacter::skills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; declared again because no merged header declares both functions of the member at 0x9C0; skyrim_shared/actors/PlayerCharacter_7415a0.h has the one at 0x78e250 on a class Holder9c0, and the merged headers of PlayerSkills have neither
// PlayerSkills::Function78dc60, PlayerSkills::Function78e250, a_experience, a_nextExperience, PlayerCharacter::GetSkills, PlayerCharacter::unk000: GUESS(low)
// g_calendar21a05d0, g_player3230778, g_string1981970: GUESS(low)
// IMenu, FxResponseArgs, GFxValue, Function117a9d0: from skyrim/interface/IMenu.h, skyrim/interface/FxDelegateArgs_988710.h and skyrim/interface/GFxValue_9187f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxDelegateArgs_988710.h"
#include "IMenu.h"

// The calendar of the game; only the function that writes the date is declared.
class Calendar
{
public:
    void GetTimeDateString(char* a_dest, std::uint32_t a_max, bool a_showYear) const;  // callee at 0x646170
};

extern Calendar* g_calendar21a05d0;

// The skills of the player; only two functions are declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60; the merged unmapped/support/FreeFunction_78dc60.h has this body as a free function
    bool Function78e250();                                              // callee at 0x78e250; the merged unmapped/leaves/Unk78e250_78e250.h has this body on a class of its own
};

// A character; only the getter of the level is declared.
class Actor
{
public:
    std::uint16_t GetLevel() const;  // compared callee: 0x6797a0
};

// The player.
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

extern const char g_string1981970[];  // external: 0x1981970

constexpr float         kPercent = 100.0f;
constexpr std::uint32_t kTextSize = 0x200;

// The menu that leads to the skills, the items, the magic and the map.
class TweenMenu : public IMenu
{
public:
    void Function988710();  // compared: 0x988710

    std::uint8_t unk030[0x20];  // 30
};
static_assert(sizeof(TweenMenu) == 0x50, "TweenMenu size");
