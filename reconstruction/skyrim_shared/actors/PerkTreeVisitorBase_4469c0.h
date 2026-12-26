// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers through the included headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PerkTreeVisitorBase: GUESS(low); as in ActorValueInfo_445b30.h, which declares the same class without its table
// unk00, visited: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScrapHashMap_4030f0.h"

// Walks a perk tree and remembers the nodes it has seen.
class PerkTreeVisitorBase
{
public:
    PerkTreeVisitorBase();

    std::uint64_t                            unk00;    // 00, not set here
    BSTScrapHashMap<Key446b20, Value446b20>  visited;  // 08; the destructor of this table is 0x446b20
};
static_assert(sizeof(PerkTreeVisitorBase) == 0x30, "PerkTreeVisitorBase size");
