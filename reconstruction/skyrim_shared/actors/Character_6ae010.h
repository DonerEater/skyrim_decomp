// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// IMovementPathInterface, IMovementPathInterface::GetPathSolution, MovementControllerNPC::QueryInterface, apID, arspSolution: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MovementInterfaceKey, g_movementInterfaceKey3350988, g_escortPathLimit209fed0, g_pathing31df208, SlotNN: GUESS(low)
// From the included headers, labelled there: TESObjectREFR, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSPathingLocation, BSPathingSolution, Pathing (skyrim_shared/pathfinding/BSPathingSolution_8ded50.h); Setting (skyrim_shared/forms/Setting_692eb0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/pathfinding/BSPathingSolution_8ded50.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

struct MovementInterfaceKey;

// The part of a movement controller that knows the path being walked.
class IMovementPathInterface
{
public:
    virtual ~IMovementPathInterface();                                               // 00
    virtual void Slot01();                                                           // 01
    virtual void GetPathSolution(BSTSmartPointer<BSPathingSolution>& arspSolution);  // 02
};

// Partial view.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                // 00
    virtual void                    Slot01();                        // 01
    virtual void                    Slot02();                        // 02
    virtual IMovementPathInterface* QueryInterface(const MovementInterfaceKey* apID);  // 03
};

extern const MovementInterfaceKey g_movementInterfaceKey3350988;  // rva: 0x3350988
extern Setting g_escortPathLimit209fed0;  // rva: 0x209fed0

extern Pathing* g_pathing31df208;  // rva: 0x31df208
