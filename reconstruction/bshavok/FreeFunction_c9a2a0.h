// Source exposure: mixed (the pinned image listing; sibling declarations through Globals_c9a310.h; the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RemoveEntryc9a2a0, Updatec9a740, a_set, a_index: GUESS(low)
// ValuePairc9a2a0, first, second, GetValuesc9a2a0, a_entryCount, count, last, target, source, i: GUESS(low)
// The merged hkpGskfAgent_cc3660.h declares the function at 0xc9a2a0 as RemovePoint, a member of a contact manifold; here it takes the set of the merged Globals_c9a310.h
// S_00dad640_Set, entries, unk0, unk1: from Globals_c9a310.h, labelled there

#pragma once

#include "Globals_c9a310.h"

// Two of the values that follow the entries of a set.
struct ValuePairc9a2a0
{
    unsigned short first;   // 00
    unsigned short second;  // 02
};

// The values start where the entries end, so their place depends on the number of entries.
inline ValuePairc9a2a0* GetValuesc9a2a0(S_00dad640_Set& a_set, int a_entryCount)
{
    return reinterpret_cast<ValuePairc9a2a0*>(&a_set.entries[a_entryCount]);
}

// Not reconstructed here; it is run on the set after a removal.
void Updatec9a740(S_00dad640_Set& a_set);  // callee at 0xc9a740

// Removes the entry at an index from the set.
void RemoveEntryc9a2a0(S_00dad640_Set& a_set, int a_index);  // compared: 0xc9a2a0
