// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, labelled there, community declarations and CrashLogger PDB names, of which no text stands in this file; bscore/ScrapTable_14dc2e0.h, unmapped/support/Obj3404c0.h, unmapped/support/Objeb1100.h, unmapped/support/Object_14e2f40.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x14e2f40 (reconstruction/unmapped/support/Object_14e2f40.cpp).
// Owner14e2d20, Owner14e2d20::Owner14e2d20, TagFirst14e2d20, TagSecond14e2d20, TagThird14e2d20, TagFourth14e2d20: GUESS(low) STANDIN
// Owner14e2d20::enabled, Owner14e2d20::name, Owner14e2d20::parent, Owner14e2d20::flags, Owner14e2d20::group, Owner14e2d20::current, Handle14e2d20, Handle14e2d20::value, Owner14e2d20::first, Owner14e2d20::local, Owner14e2d20::shared, Owner14e2d20::second, Owner14e2d20::primary, Owner14e2d20::secondary, Owner14e2d20::third, Owner14e2d20::alias, Owner14e2d20::fourth: GUESS(low)
// ScrapTableOwner, Tag14e2a80, Tag14e2b00, Tag14e2c00: from bscore/ScrapTable_14dc2e0.h, labelled there
// Obj3404c0: from unmapped/support/Obj3404c0.h, labelled there
// ObjectName: from unmapped/support/Object_14e2f40.h, labelled there
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
#pragma once

#include <cstddef>

#include "../../bscore/ScrapTable_14dc2e0.h"
#include "Obj3404c0.h"
#include "Object_14e2f40.h"
#include "Objeb1100.h"

// Names that tell this object's own tables apart; their entry types are not known.
struct TagFirst14e2d20;
struct TagSecond14e2d20;
struct TagThird14e2d20;
struct TagFourth14e2d20;

// A pointer that starts empty.
struct Handle14e2d20 : Objeb1100
{
    void* value = nullptr;  // 00
};

// Guess from its members: an object with two names and a set of scratch tables.
class Owner14e2d20
{
public:
    Owner14e2d20();

    bool enabled;                              // 000
    ObjectName name;                           // 008
    Obj3404c0 parent;                          // 010
    std::uint32_t flags;                       // 018
    ScrapTableOwner<Tag14e2a80> group;         // 020
    Handle14e2d20 current;                     // 050
    ScrapTableOwner<TagFirst14e2d20> first;    // 058
    ScrapTableOwner<Tag14e2b00> local;         // 088
    ScrapTableOwner<Tag14e2b00> shared;        // 0B8
    ScrapTableOwner<TagSecond14e2d20> second;  // 0E8
    ScrapTableOwner<Tag14e2c00> primary;       // 118
    ScrapTableOwner<Tag14e2c00> secondary;     // 148
    ScrapTableOwner<TagThird14e2d20> third;    // 178
    ObjectName alias;                          // 1A8
    ScrapTableOwner<TagFourth14e2d20> fourth;  // 1B0
};
static_assert(offsetof(Owner14e2d20, group) == 0x20, "Owner14e2d20::group offset");
static_assert(offsetof(Owner14e2d20, alias) == 0x1A8, "Owner14e2d20::alias offset");
static_assert(sizeof(Owner14e2d20) == 0x1E0, "Owner14e2d20 size");

// compared: 0x14e2d20
