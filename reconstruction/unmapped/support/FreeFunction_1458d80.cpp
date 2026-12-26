// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1458d80 Function1458d80
// Adapted bodies: none
#include "FreeFunction_1458d80.h"

// Builds a combined string buffer and moved holder, passes it to self->field10.Call_1459d00, and returns self.
Owner_1458d80* Function1458d80(Owner_1458d80* self, const char* str, Holder_1458d80* holder)
{
    self->field10.Call_1459d00(Combined_1458d80(str, static_cast<Holder_1458d80&&>(*holder)));
    return self;
}
