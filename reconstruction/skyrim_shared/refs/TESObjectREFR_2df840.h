// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling class; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// DoorTeleportData, linkedDoor, position, rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AddLockChange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScriptEventSourceHolder_2df840.h"
#include "TESObjectREFR_785fe0.h"

// Where a door leads.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
    NiPoint3        position;    // 04
    NiPoint3        rotation;    // 10
};
