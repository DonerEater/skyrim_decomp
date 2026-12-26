// Source exposure: mixed (community declarations; sibling structures and CrashLogger PDB names through hkpWorldObject_b5dc00.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb6fe70 hkpPhantom::Functionb6fe70
// 0xb6ff00 hkpPhantom::FinishCleanupb6ff00
// Adapted bodies: none.
#include "hkpPhantom_b6fe70.h"

// Takes the null entries, last to first, out of the overlap listeners.
void hkpPhantom::Functionb6fe70()
{
    for (std::int32_t i = overlapListeners._size - 1; i >= 0; --i) {
        if (overlapListeners._data[i] == nullptr) {
            hkArrayRemoval::RemoveAtAndCopy(overlapListeners, i);
        }
    }
}

// Takes the null entries, last to first, out of the phantom listeners.
void hkpPhantom::FinishCleanupb6ff00()
{
    for (std::int32_t i = phantomListeners._size - 1; i >= 0; --i) {
        if (phantomListeners._data[i] == nullptr) {
            hkArrayRemoval::RemoveAtAndCopy(phantomListeners, i);
        }
    }
}
