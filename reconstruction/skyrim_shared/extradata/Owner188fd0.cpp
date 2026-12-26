// Source exposure: mixed (this project's unit skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50 with its community (CommonLibSSE-NG) and CrashLogger PDB names, and run-time type names, through that header; the heap context header reconstruction/bscore/AutoMemContext.h; declarations from reconstruction/skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h, labelled there; the pinned image listing).
// Code origin: copied from this project's unit skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50 (0x17fb50); changed: the class and function names are placeholders (TESForm keeps its name) and the heap context is 0x61.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Owner188fd0::Function188fd0, from skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50 (this project)
// 0x188fd0 Owner188fd0::Function188fd0
// CI hash: 0x188fd0 ?Function188fd0@Owner188fd0@@QEAAXPEAVTESForm@@@Z
#include "Owner188fd0.h"

// Takes a_cell out of the owner list, moving the last entry into its place.
void Owner188fd0::Function188fd0(TESForm* a_cell)
{
    const AutoMemContext context(kContext);
    BSSpinLockGuard guard(g_ownerCellLock219e580);
    const std::uint32_t index = ownerCells.Find(a_cell);
    if (index != static_cast<std::uint32_t>(-1)) {
        const std::uint32_t after = ownerCells.size - index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        ownerCells.RemoveElements(ownerCells.data, index, ownerCells.size - moved, moved, sizeof(TESForm*));
        --ownerCells.size;
    }
}
