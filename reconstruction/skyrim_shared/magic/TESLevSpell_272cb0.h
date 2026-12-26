// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teslevspell.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:247
// TESLevSpell, TESLeveledList: EXE_RTTI STANDIN; partial views, virtual slots only where a call needs them
// LEVELED_OBJECT, SimpleArray, form, count, level, itemExtra, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_level: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLeveledSpells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function272cb0, a_actor, a_school, kSchoolCount: GUESS(low)
// BSSimpleList: from inventory/InventoryEntryData_2284d0.h; Actor, TESBoundObject, ActorValue: from bsscript/Actor_6c5220.h; Function153900: from the merged header; labelled there
// unk0C, unk14: GUESS(low); unknown members, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../unmapped/support/FreeFunction_153900.h"
#include "../inventory/InventoryEntryData_2284d0.h"

struct ContainerItemExtra;
class TESGlobal;

template <class T>
struct SimpleArray
{
    T* data;  // 00
};

struct LEVELED_OBJECT
{
    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

class TESLeveledList : public BaseFormComponent
{
public:
    SimpleArray<LEVELED_OBJECT> entries;       // 08
    std::int8_t                 chanceNone;    // 10
    std::uint8_t                llFlags;       // 11
    std::uint8_t                numEntries;    // 12
    std::uint8_t                unk13;         // 13
    std::uint32_t               unk14;         // 14
    void*                       unk18;         // 18
    TESGlobal*                  chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

// A spell that is picked from a list by level.
class TESLevSpell : public TESBoundObject, public TESLeveledList
{
public:
    // How many schools of magic there are.
    static constexpr std::int32_t kSchoolCount = 5;

    BSSimpleList<SpellItem*>* Function272cb0(Actor* a_actor);                                 // compared: 0x272cb0
    BSSimpleList<SpellItem*>* GetLeveledSpells(std::int32_t a_school, std::uint16_t a_level);  // callee at 0x2729b0
};
static_assert(sizeof(TESLevSpell) == 0x58, "TESLevSpell size");
