// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e17e0 Function13e17e0
// Adapted bodies: none.
#include "FreeFunction_13e17e0.h"

// Returns a_self->status14 if not -1, otherwise probes four global keys and returns the first matched code or 0.
std::int32_t Function13e17e0(Self13e17e0* a_self)
{
    // NOTE: original function does not check a_self for null.
    std::int32_t status = a_self->status14;
    if (status != -1) {
        return status;
    }

    Sub13e17e0* sub = &a_self->sub648;
    std::int32_t out = 0;

    Prepare13e17e0(sub);
    if (Query13e17e0(&sub->inner1790, g_key0_13e17e0, &out) == 0) {
        return out;
    }

    Prepare13e17e0(sub);
    if (Query13e17e0(&sub->inner1790, g_key1_13e17e0, &out) == 0) {
        return out;
    }

    Prepare13e17e0(sub);
    if (Query13e17e0(&sub->inner1790, g_key2_13e17e0, &out) == 0) {
        return out;
    }

    Prepare13e17e0(sub);
    if (Query13e17e0(&sub->inner1790, g_key3_13e17e0, &out) == 0) {
        return out;
    }

    return 0;
}
