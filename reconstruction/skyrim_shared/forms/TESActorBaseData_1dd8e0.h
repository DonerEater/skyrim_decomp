// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its iterator come from the merged ExtraFactionChanges_185a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, factions, TESFaction, kSpecialCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction, factionFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the flag word, as in the merged skyrim_shared/actors/Actor_3316b0.h
// TESActorBaseData_1dd8e0, TESActorBaseData_1dd8e0::HasSpecialCombatFaction, IsSpecialCombat, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraFactionChanges_185a80.h"

class TESFaction
{
public:
    enum : std::uint32_t
    {
        kSpecialCombat = 1 << 1
    };

    // Tells whether the faction has the special combat flag.
    bool IsSpecialCombat() const { return (factionFlags & kSpecialCombat) != 0; }

    std::uint8_t unk00[0x58];    // 00
    std::uint32_t factionFlags;  // 58
};
static_assert(offsetof(TESFaction, factionFlags) == 0x58, "factionFlags offset");

// The merged TESActorBaseData views do not type the faction array.
class TESActorBaseData_1dd8e0
{
public:
    bool HasSpecialCombatFaction() const;  // compared: 0x1dd8e0

    std::uint8_t unk00[0x40];         // 00
    BSTArray<FACTION_RANK> factions;  // 40
};
static_assert(offsetof(TESActorBaseData_1dd8e0, factions) == 0x40, "factions offset");
