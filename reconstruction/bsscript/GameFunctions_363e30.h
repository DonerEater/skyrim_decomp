// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::PlaceLeveledActorAtMe: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::PlaceLeveledActorAtMe
// Adapted bodies: TESObjectCELL::IsInteriorCell from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) src/RE/T/TESObjectCELL.cpp:140.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL::Flag, TESObjectCELL::kIsInteriorCell, TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, Character::Character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEncounterZone, TESObjectCELL, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::unk20, Character::unk168, kNoLevelModifier, kLeveledActorChanged, kRecordFlag21: GUESS(low)
#pragma once

#include "GameFunctions.h"

class BGSEncounterZone;

// A flag word at the start of the cell tells interiors apart.
class TESObjectCELL : public TESForm
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t  unk20[0x20];  // 20
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// A new actor, made with the size of the class.
class Character : public Actor
{
public:
    Character();  // compared callee: 0x739180

    std::uint8_t unk168[0x150];  // 168
};
static_assert(sizeof(Character) == 0x2B8, "Character size");

// The level modifier used when none is given; that it stands for no modifier is a guess.
constexpr std::int32_t kNoLevelModifier = 4;

// Marks the leveled base object as changed; the meaning is a guess.
constexpr std::uint32_t kLeveledActorChanged = 0x40000000;

// A record flag the new actor must not keep; its meaning is not known.
constexpr std::uint32_t kRecordFlag21 = 1u << 21;
