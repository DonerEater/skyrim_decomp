// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FxResponseArgs_97da30.h and skyrim_shared/actors/Actor_3308c0.h, labelled there; none of the three GPL-labelled names of the latter is used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x97da30 StatsMenu::Function97da30
// StatsMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// a_value, TESFullName, TESFullName::GetFullName, TESRace, TESRace::fullName, PlayerCharacter, PlayerCharacter::GetActorBase, PlayerCharacter::skills, StatsMenu::uiMovie: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StatsMenu::Function97da30, StatsMenu::unk08, TESRace::unk00, TESFullName::Unk_01, TESFullName::Unk_02, TESFullName::Unk_03, TESFullName::Unk_04: GUESS(low)
// PlayerSkills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerSkills::Function78dc60, a_experience, a_nextExperience: GUESS(low)
// PlayerCharacter::unk260, PlayerCharacter::GetSkills, PlayerCharacter::GetUndamagedActorValue: GUESS(low)
// Function992510, g_player3230778, Greater, a_first, a_second: GUESS(low)
// kText_1980518: GUESS(low); the name of the movie function that is called
// Actor, ActorValue, ACTOR_VALUE_MODIFIER, FxDelegate, FxResponseArgs, GFxMovieView, GFxValue, TESNPC, Add, GetActorValue, GetActorValueModifier, GetLevel, GetReferenceName, Invoke, SetString, kDamage, kHealth, kMagicka, kStamina: from the included headers, labelled there
// Adapted bodies: none
// race: from skyrim_shared/actors/Actor_3308c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxResponseArgs_97da30.h"
#include "../../skyrim_shared/actors/Actor_3308c0.h"

// The part of a form that holds its name.
class TESFullName
{
public:
    virtual ~TESFullName();  // declared only
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual const char* GetFullName() const;  // 05
};

// The part of a race that holds its name.
class TESRace
{
public:
    std::uint8_t unk00[0x20];
    TESFullName  fullName;  // 20
};

static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

// The skills of the player; only one function is declared.
class PlayerSkills
{
public:
    void Function78dc60(float* a_experience, float* a_nextExperience);  // callee at 0x78dc60; the merged unmapped/support/FreeFunction_78dc60.h has this body as a free function
};

// The player, as far as the menu reads it.
class PlayerCharacter : public Actor
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0

    // What the player has learned.
    PlayerSkills* GetSkills() const { return skills; }

    // An actor value without the damage it has taken.
    float GetUndamagedActorValue(ActorValue a_value)
    {
        return GetActorValue(static_cast<unsigned int>(a_value)) - GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, a_value);
    }

    std::uint8_t  unk260[0x760];
    PlayerSkills* skills;  // 9C0
};

static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

// The player of the running game.
extern PlayerCharacter* g_player3230778;
// The movie function that takes these values.
extern const char kText_1980518[];

// The colour of the meter of an actor value, as a text.
const char* Function992510(ActorValue a_value);  // callee at 0x992510

// The greater of two numbers.
inline float Greater(float a_first, float a_second) { return a_first > a_second ? a_first : a_second; }

// The menu of the skills.
class StatsMenu
{
public:
    virtual ~StatsMenu();  // declared only

    void Function97da30();  // compared: 0x97da30

    std::uint64_t unk08;     // 08
    GFxMovieView* uiMovie;  // 10
};
static_assert(offsetof(StatsMenu, uiMovie) == 0x10, "StatsMenu::uiMovie offset");
