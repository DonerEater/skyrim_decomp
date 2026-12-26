// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61fc60 BGSSaveLoadHistory::Load
// CI hash: 0x61fc60 ?Load@BGSSaveLoadHistory@@QEAAXPEAVWin32FileType@@@Z
// Adapted bodies: none
#include "BGSSaveLoadHistory_61fc60.h"

// Adds the lines that the save game holds.
void BGSSaveLoadHistory::Load(Win32FileType* a_file)
{
    BGSLoadGameBuffer buffer;
    buffer.FillFromSaveFile(a_file);

    std::uint32_t count = 0;
    buffer.LoadDataEndian(&count, sizeof(count), sizeof(count));
    entries.ReserveMore(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        entries.Add(buffer.LoadString(nullptr));
    }
}
