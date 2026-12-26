// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpWorldObject_b5dc00.h, sibling source fnv_decomp and f3_decomp and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollisionEntry, agentEntry, partner, hkpAgentNnEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CollisionEntry is nested in hkpLinkedCollidable there, the merged stand-in of that class has no nested types
// Functionc039f0, a_left, a_right: GUESS(low); the function at 0xc03990 hands it to a sort of the 16-byte records at 0x70 of its object, where hkpLinkedCollidable keeps its collision entries
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorldObject_b5dc00.h"

struct hkpAgentNnEntry;

// One collision partner of a collidable and the agent that handles the pair.
struct CollisionEntry
{
    hkpAgentNnEntry*     agentEntry;  // 00
    hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(CollisionEntry) == 0x10, "CollisionEntry size");
static_assert(offsetof(CollisionEntry, partner) == 0x08, "partner offset");
static_assert(offsetof(hkpLinkedCollidable, m_broadPhaseHandle) == 0x24, "m_broadPhaseHandle offset");

bool Functionc039f0(const CollisionEntry& a_left, const CollisionEntry& a_right);  // compared: 0xc039f0
