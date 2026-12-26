// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; the walk follows Member110::ForEach5061d0 of reconstruction/unmapped/support/Member110_5061d0.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x506530 Member110Flags::ForEach506530
// CI hash: 0x506530 ?ForEach506530@Member110Flags@@QEAAXAEAUFlagVisitor506530@@@Z
// Adapted bodies: ForEach506530, from Member110::ForEach5061d0 (unmapped/support/Member110_5061d0.cpp).
// SetBlockFlag506530, a_entry, a_set, shape, current, expected, index, entry, handle, child, property: GUESS(low)
#include "Member110Flags_506530.h"

// Sets or clears the flag in the shader property of every mesh of an entry's block.
inline void SetBlockFlag506530(const BlockEntry506030* a_entry, const bool& a_set)
{
    for (std::uint32_t child = 0; child < a_entry->block->rootNode->childCount; ++child) {
        const BSTriShape* shape = static_cast<const BSTriShape*>(MeshAt(a_entry->block, child)->AsGeometry());
        BSShaderProperty* property = reinterpret_cast<BSShaderProperty*>(shape->properties[1]);
        if (property) {
            property->SetFlags(kShaderFlag55, a_set);
        }
    }
}

// Holds the table as a reader, skips empty and removed slots and entries that are neither loaded nor failed, and
// holds each remaining entry while it sets or clears one flag in the shader property of every mesh of its block.
void Member110Flags::ForEach506530(FlagVisitor506530& a_visitor)
{
    long current = ctrl;
    long expected;
    do {
        expected = current & kReaderMask;
        // the reader count is shared between threads
        current = _InterlockedCompareExchange(&ctrl, expected + 1, expected);
    } while (current != expected);

    for (std::uint32_t index = 0; index < tableSize; ++index) {
        if (!HasFinishedEntry(this, index)) {
            continue;
        }
        BlockEntry506030* entry = table[index];
        // the holder count is shared between threads
        _InterlockedIncrement(&entry->state);
        QueuedTaskHandle51b280 handle;
        handle.entry = entry;
        SetBlockFlag506530(entry, a_visitor.value);
    }

    // the reader count is shared between threads
    _InterlockedDecrement(&ctrl);
    _mm_mfence();  // full fence after leaving
}
