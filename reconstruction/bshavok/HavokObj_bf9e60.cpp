// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf9e60 HavokObj_bf9e60::FlushPending
// Adapted bodies: none
#include "HavokObj_bf9e60.h"

// Resets each pending count and steps the corresponding item once per pending count.
void HavokObj_bf9e60::FlushPending(PendingState_bf9e60* a_state)
{
    for (std::int32_t i = 0; i < count; ++i) {
        std::int32_t pending = a_state->counts[i];
        a_state->counts[i] = 0;
        while (pending > 0) {
            items[i]->Step(1);
            --pending;
        }
    }
}
