// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/MemoryManager.h and unmapped/support/FreeFunction_10c240.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2682f0 ActorLockData_2682f0::operator=
// CI hash: 0x2682f0 ??4ActorLockData_2682f0@@QEAAAEAV0@AEBV0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_b_o2.cpp:13
// Adapted bodies: ActorLockData_2682f0::operator=, from src/f4staging/f4blk_140300000_b_o2.cpp (0x14030b020) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ActorLockData_2682f0.h"
#include "FreeFunction_10c240.h"

// Copies the first three words; when the entry counts differ, frees the list and takes a new one sized by this object's own count; then copies four bytes per own entry and the three last bytes, and returns this object.
ActorLockData_2682f0& ActorLockData_2682f0::operator=(const ActorLockData_2682f0& other)
{
    unk00 = other.unk00;
    unk08 = other.unk08;
    unk10 = other.unk10;
    if (entryCount != other.entryCount) {
        delete[] entries;
        // NOTE: original sizes the new list by this object's own count and does not copy the count.
        if (entryCount) {
            entries = new ActorLockEntry_2682f0[entryCount];
        } else {
            entries = nullptr;
        }
    }
    if (entryCount) {
        Function10c240(entries, entryCount * 4, other.entries, entryCount * 4);
    }
    unk21 = other.unk21;
    unk22 = other.unk22;
    unk23 = other.unk23;
    return *this;
}
