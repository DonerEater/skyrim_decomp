// Source exposure: mixed (this project's unit for 0x44b0a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// g_map209c958, FindShared_3c9310, a_key, a_out, Find, a_map, hash, found, entry, previous: GUESS(low)
// BSTHashMap, NiPointer, NiRefObject, ShareInto, HashKeyce25f0, table, entries, capacity, sentinel, next, key, value, _ptr, DecRefCount: from the included headers, labelled there
#pragma once

#include "AttackDataHashMap44b0a0_44b0a0.h"

// The map of the shared objects; the lookup of AttackDataHashMap44b0a0 is inlined here.
extern BSTHashMap<const void*, NiPointer<NiRefObject>> g_map209c958;  // data at 0x209c958

// Looks up a_key; on a hit, shares the stored object with a_out and returns true. Without a hit a_out is empty.
bool FindShared_3c9310(const void* a_key, NiPointer<NiRefObject>& a_out);  // compared: 0x3c9310
