// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf9570.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaf9570 Functionaf9570
// CI hash: 0xaf9570 ?Functionaf9570@@YAXPEAUEntryOwner_af9570@@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418a0000_0_o2.cpp:312
// Adapted bodies: Functionaf9570, from src/f4staging/f4blk_1418a0000_0_o2.cpp (0x1418a09b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_af9570.h"

// When the lowest bit of handle is set, calls Functionaf4120 with the entry at half of handle, arg and the owner, then clears that bit.
void Functionaf9570(EntryOwner_af9570* owner, void* arg)
{
    std::uint16_t handle = owner->handle;
    if (handle & 1) {
        void* entry = owner->table[static_cast<std::size_t>(handle) >> 1];
        Functionaf4120(entry, arg, owner);
        owner->handle &= 0xfffe;
    }
}
