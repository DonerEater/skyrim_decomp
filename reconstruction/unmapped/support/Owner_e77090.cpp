// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe77090 Owner_e77090::AnyFlagged_e77090
// Adapted bodies: none
#include "Owner_e77090.h"

// True when any entry has one of its low three flag bits set; the answer is worked out once and cached.
bool Owner_e77090::AnyFlagged_e77090()
{
    if (cachedAnyFlagged == 0)
    {
        cachedAnyFlagged = -1;
        for (unsigned long long i = 0; i < count; ++i)
        {
            if ((entries[i].flags & 7) != 0)
            {
                cachedAnyFlagged = 1;
                break;
            }
        }
    }
    return cachedAnyFlagged == 1;
}
