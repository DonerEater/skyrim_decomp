// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindContactMgr_b4afa0, a_entity, a_other, i: GUESS(low)
// hkpAgentNnEntry, streamCommand, agentType, numContactPoints, size, agentIndexOnCollidable, contactMgr, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24); the members after contactMgr are left out
// hkpWorldObject, collidable: from hkpWorldObject_b4c240.h, labelled there
// hkpLinkedCollidable, CollisionEntry, partner, agentEntry, collisionEntries: from hkpLinkedCollidable_b3df90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpLinkedCollidable_b3df90.h"
#include "bshavok/hkpWorldObject_b4c240.h"

class hkpContactMgr;

// What the world keeps for two bodies that may touch.
struct hkpAgentNnEntry
{
    std::uint8_t   streamCommand;              // 00
    std::uint8_t   agentType;                  // 01
    std::uint8_t   numContactPoints;           // 02
    std::uint8_t   size;                       // 03
    std::uint16_t  agentIndexOnCollidable[2];  // 04
    hkpContactMgr* contactMgr;                 // 08
};
static_assert(offsetof(hkpAgentNnEntry, contactMgr) == 0x8, "hkpAgentNnEntry::contactMgr offset");

// Returns the manager of the contacts between two bodies, or null when they do not collide.
hkpContactMgr* FindContactMgr_b4afa0(const hkpWorldObject* a_entity, const hkpWorldObject* a_other);  // compared: 0xb4afa0
