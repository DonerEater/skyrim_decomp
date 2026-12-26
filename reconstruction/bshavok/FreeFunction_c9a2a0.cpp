// Source exposure: mixed (the pinned image listing; sibling declarations through Globals_c9a310.h; the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc9a2a0 RemoveEntryc9a2a0
// CI hash: 0xc9a2a0 ?RemoveEntryc9a2a0@@YAXAEAUS_00dad640_Set@@H@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil.cpp:128 resembles RemoveEntryc9a2a0 (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "FreeFunction_c9a2a0.h"

// The last entry takes the freed place. The two-byte values behind the entries, unk0 and unk1 of them, move one entry
// towards the front, two values at a time.
void RemoveEntryc9a2a0(S_00dad640_Set& a_set, int a_index)
{
    const unsigned int count = a_set.count;
    const unsigned int last = count - 1;
    a_set.count = last;
    a_set.entries[a_index] = a_set.entries[last];

    ValuePairc9a2a0* target = GetValuesc9a2a0(a_set, last);
    const ValuePairc9a2a0* source = GetValuesc9a2a0(a_set, count);
    for (int i = (a_set.unk0 + a_set.unk1 - 1) >> 1; i >= 0; --i) {
        *target++ = *source++;
    }
    Updatec9a740(a_set);
}
