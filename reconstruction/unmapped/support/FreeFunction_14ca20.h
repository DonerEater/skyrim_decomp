// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; sibling game-code names through bscore/BSSimpleList_2409f0.h, labelled there; a partial view of EffectSetting, which skyrim_shared/magic/EffectSetting.h declares).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function14ca20: GUESS(low); the body is adapted from the file named in the .cpp
// filter, matchAny, requiredFlags, sortByName, result, source, entry, inserted, previous, added: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// displayName, name, node: GUESS(low); the body is adapted from the file named in the .cpp
// EffectSetting_14ca20: GUESS(low) STANDIN; partial view of EffectSetting (skyrim_shared/magic/EffectSetting.h): only what the code uses is declared
// FullNameComponent_14ca20: GUESS(low) STANDIN; partial view of the name component, only the name slot is declared
// EffectFilter_14ca20, RecordList_14ca20, Function14b390, g_object2076650, unk00, Unk_00 to Unk_04, Unk_05: GUESS(low); names chosen here
// BSSimpleList, m_item, m_pkNext, AddHead: from bscore/BSSimpleList_2409f0.h, labelled there
#pragma once

#include "../../bscore/BSSimpleList_2409f0.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct EffectFilter_14ca20;

// guess: the name component of a record. Only its sixth slot is used, whose text the records are sorted by.
class FullNameComponent_14ca20
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual const char* Unk_05() const;  // 05, guess: the display name

    // guess: returns the display name.
    const char* name() const
    {
        return Unk_05();
    }
};

// A record of the list; guess: one with a display name. The unknown member only keeps the place.
struct EffectSetting_14ca20
{
    std::uint64_t unk00[4];                // 00
    FullNameComponent_14ca20 displayName;  // 20
};
static_assert(offsetof(EffectSetting_14ca20, displayName) == 0x20, "EffectSetting_14ca20::displayName offset");

typedef BSSimpleList<EffectSetting_14ca20*> RecordList_14ca20;
// The list of all records (not yet defined in this repository).
extern RecordList_14ca20 g_object2076650;
// Not reconstructed here; guess: true when the record passes the filter.
bool Function14b390(EffectSetting_14ca20*, const EffectFilter_14ca20*, bool, std::uint32_t);

// Returns a new list of the records that pass the filter (all when there is none), sorted by the text of their name component when asked.
RecordList_14ca20* Function14ca20(const EffectFilter_14ca20* filter, bool matchAny, std::uint32_t requiredFlags, bool sortByName);
