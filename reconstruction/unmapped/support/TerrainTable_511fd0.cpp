// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing; community declarations; the sibling parts of the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x511fd0 TerrainTable::ForEach511fd0
// CI hash: 0x511fd0 ?ForEach511fd0@TerrainTable@@QEAAXAEAUFlagVisitor511fd0@@@Z
// Adapted bodies: ForEach511fd0 and HasFinishedEntry, from Member110::ForEach5061d0 (unmapped/support/Member110_5061d0.cpp) and HasFinishedEntry (unmapped/support/Member110_506030.h).
// current, expected, index: GUESS(low)
#include "TerrainTable_511fd0.h"

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while it sets or clears one flag in the shader property of its chunk's mesh.
void TerrainTable::ForEach511fd0(FlagVisitor511fd0& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        if (!HasFinishedEntry(index)) {
            continue;
        }
        a_visitor(Hold(index));
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence after leaving
}
