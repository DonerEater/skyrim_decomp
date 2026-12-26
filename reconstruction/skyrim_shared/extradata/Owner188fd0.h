// Source exposure: mixed (this project's unit skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50 with its community (CommonLibSSE-NG) and CrashLogger PDB names, and run-time type names, through that header; the heap context header reconstruction/bscore/AutoMemContext.h; declarations from reconstruction/skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h, labelled there; the pinned image listing).
// Code origin: copied from this project's unit skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50 (0x17fb50); changed: the class and function names are placeholders (TESForm keeps its name) and the heap context is 0x61.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI
// a_cell: GUESS(low)
// Function188fd0, Owner188fd0: GUESS(low) STANDIN
// ownerCells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// next: GUESS(low) STANDIN
// kContext: GUESS(low)
// BSSpinLockGuard, Find, data, size, g_ownerCellLock219e580, OwnerCellArray: from skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// index, after, moved: GUESS(low); locals, names chosen here
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it on BSTArray
#pragma once
#include <cstddef>
#include "ExtraLargeRefOwnerCells_17fb50.h"
#include "../../bscore/AutoMemContext.h"

// The cells that own a large reference.
class Owner188fd0
{
public:
    // The allocation context in force while the list is changed.
    static constexpr std::uint32_t kContext = 0x61;

    virtual ~Owner188fd0();  // declared only

    void Function188fd0(TESForm* a_cell);

    void*          next;        // 08
    OwnerCellArray ownerCells;  // 10
};
static_assert(offsetof(Owner188fd0, ownerCells) == 0x10, "ownerCells offset");
