// Source exposure: mixed (community headers; the pinned image listing; project actor units; FO3 sibling resemblance, not opened; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the rank search follows TESActorBaseData::Function1dd650 in reconstruction/skyrim_shared/forms/TESActorBaseData.cpp; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dddd0 TESActorBaseData::Function1dddd0
// CI hash: 0x1dddd0 ?Function1dddd0@TESActorBaseData@@QEBAXI@Z
// Adapted bodies: FindFactionRank, from TESActorBaseData::Function1dd650 in reconstruction/skyrim_shared/forms/TESActorBaseData.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_kind: GUESS(low); parameter names
#include "TESActorBaseData_1dddd0.h"

// The bit of the faction flags that leaves a faction out of the search.
constexpr std::uint32_t kExcludedFactionBit = 2;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Returns the rank a_base holds in a_faction, or -2 when it holds none or the faction is left out by its flag.
// The steps of TESActorBaseData::Function1dd650 with its second argument set, written out here because that body is in another unit.
inline std::int8_t FindFactionRank(const TESActorBaseData& a_base, const TESFaction* a_faction)
{
    std::int8_t rank = -2;
    bool found = false;
    for (auto it = a_base.factions.begin(); !found && it != a_base.factions.end(); ++it) {
        found = a_faction == it->faction && !TestBit(it->faction->flags, kExcludedFactionBit);
        if (found) {
            rank = it->rank;
        }
    }
    return rank;
}

// Picks a callback by kind (other kinds do nothing) and calls it for each of this actor base's factions that is set, unless
// the rank search in the player's base gives -1. A faction with the excluded flag is never found there, so it is called.
void TESActorBaseData::Function1dddd0(std::uint32_t a_kind) const
{
    FactionCallback callback;
    switch (a_kind) {
    case 0:
        callback = Function1de080;
        break;
    case 1:
        callback = Function1de060;
        break;
    case 2:
        callback = Function1de0a0;
        break;
    default:
        return;
    }
    for (auto it = factions.begin(); it != factions.end(); ++it) {
        TESFaction* const faction = it->faction;
        if (faction && FindFactionRank(*g_player3230778->baseObject, faction) != -1) {
            callback(faction);
        }
    }
}
