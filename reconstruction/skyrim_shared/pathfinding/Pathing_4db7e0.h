// Source exposure: mixed (the pinned image listing; sibling symbol map; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_8_f4.cpp:220 resembles PathingDoor::operator new (operatornew in the origin check) (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_c_o2.cpp:631 resembles Pathing::GetPathingDoorFromCollision (found by the origin check; not opened for this function; CC0-1.0)
// PathingDoor: EXE_RTTI; the solved unit PathingDoorView_4e0e00.h defines the constructor at 0x4e0e00 and calls the class PathingDoorView
// doorID, door, thisSideDoorLocation, otherSideDoorLocation: SYMBOLS(fo4-pdb); as in the solved unit PathingDoor_4e2030.h
// TESHavokUtilities::FindCollidableRef: CRASHLOGGER_PDB(59818@2026.10.24)
// a_linkedCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a reference there, but the solved unit skyrim_shared/forms/TESHavokUtilities_404740.h tests it for null
// kDoorForm: GUESS(low); the value of FormType::Door in CommonLibSSE-NG
// a_doorID, a_size, base, result, ref: GUESS(low)
#pragma once

#include "Pathing.h"
#include "BGSWorldLocation.h"

class TESHavokUtilities
{
public:
    static TESObjectREFR* FindCollidableRef(const hkpCollidable* a_linkedCollidable);  // callee at 0x404740
};

// A door that joins two places on the navmesh.
class PathingDoor : public BSPathingDoor
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit PathingDoor(std::uint32_t a_doorID);  // callee at 0x4e0e00
    ~PathingDoor() override;                       // 00

    std::uint32_t     doorID;                 // 10
    std::uint32_t     door;                   // 14; a reference handle
    BSPathingLocation thisSideDoorLocation;   // 18
    BSPathingLocation otherSideDoorLocation;  // 48
};
static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor size");
