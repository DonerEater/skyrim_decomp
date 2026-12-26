// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; through bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h, sibling names, sibling symbol names and a sibling iterator).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship3a5290, TESNPC3a5290: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; views of BGSRelationship and TESNPC
// BGSRelationship3a5290::GetRelationship, a_npc1, a_npc2, TESNPC3a5290::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// RelationshipTable3a5290, RelationshipKey3a5290, TESNPC3a5290::unk00, g_relationshipMap, a_first, a_second, larger, smaller, key, found, hash, entry, relationship: GUESS(low) STANDIN
// g_relationshipMap is also in skyrim_shared/perks/BGSRelationship_3a5680.h, which leaves its type open
// BSTHashMap: declared in bscore/BSTHashMap_1200650.h; HashOf, KeysEqual: declared in bscore/BSTScatterTable.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_1200650.h"

class BGSRelationship3a5290;

// Partial view of an actor base.
class TESNPC3a5290
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(TESNPC3a5290, formID) == 0x14, "formID offset");

// All relationships, by the form ids of the two actor bases.
using RelationshipTable3a5290 = BSTHashMap<std::uint64_t, BGSRelationship3a5290*>;

extern RelationshipTable3a5290 g_relationshipMap;  // data at 0x209a570

// The key of a pair: the larger form id in the upper half, so the order of the two does not matter.
inline std::uint64_t RelationshipKey3a5290(std::uint32_t a_first, std::uint32_t a_second)
{
    const std::uint32_t larger = a_first >= a_second ? a_first : a_second;
    const std::uint32_t smaller = a_first >= a_second ? a_second : a_first;
    return (static_cast<std::uint64_t>(larger) << 32) | smaller;
}

class BGSRelationship3a5290
{
public:
    static BGSRelationship3a5290* GetRelationship(TESNPC3a5290* a_npc1, TESNPC3a5290* a_npc2);  // compared: 0x3a5290
};
