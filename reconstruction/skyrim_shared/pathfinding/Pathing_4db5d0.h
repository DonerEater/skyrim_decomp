// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// PathingSpace, BSPathingSpace: EXE_RTTI; the destructor sits in slot 03 of both class tables
// PathingSpace::PathingSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// kCellForm, LookupFormByID, Slot00, Slot01, Slot02, space, spaceType, a_size, a_worldSpace, a_cell, worldSpace, cell, form: GUESS(low)
#pragma once

#include "Pathing.h"
#include "BGSWorldLocation.h"

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// The space a path search runs in.
class BSPathingSpace : public BSIntrusiveRefCounted
{
public:
    virtual void Slot00() = 0;   // 00
    virtual void Slot01() = 0;   // 01
    virtual void Slot02() = 0;   // 02
    virtual ~BSPathingSpace();  // 03
};
static_assert(sizeof(BSPathingSpace) == 0x10, "BSPathingSpace size");

// A cell or a world space as the space of a path search.
class PathingSpace : public BSPathingSpace
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PathingSpace(TESWorldSpace* a_worldSpace, TESObjectCELL* a_cell);  // callee at 0x4e3890
    void Slot00() override;                                            // 00
    void Slot01() override;                                            // 01
    void Slot02() override;                                            // 02
    ~PathingSpace() override;                                          // 03

    void*        space;      // 10
    std::int32_t spaceType;  // 18
};
static_assert(sizeof(PathingSpace) == 0x20, "PathingSpace size");
