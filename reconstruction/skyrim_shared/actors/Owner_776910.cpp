// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x776910 Owner_776910::Function776910
// Adapted bodies: none.
#include "Owner_776910.h"

// Drops a finished link, advances or resets the linked timer, then sets or clears flag 0x20 from the query and the link.
void Owner_776910::Function776910(float a_delta)
{
    if (UpdateLink()) {
        unka1c += a_delta;
    } else {
        unka1c = 0.0f;
    }

    if (!RefreshQuery() && !HasLiveLink()) {
        if ((unkbeb & 0x20) && unkf8) {
            unkf8->Helper_7001c0(0x18, Helper_6c6380(0x18));
        }
        unkbeb &= ~0x20;
        // NOTE: original: the object at 0xf8 is used here without the null test above
        unkf8->Helper_6fd9e0(false);
    } else {
        if (!(unkbeb & 0x20)) {
            unkbec |= 2;
        }
        unkbeb |= 0x20;
    }
}
