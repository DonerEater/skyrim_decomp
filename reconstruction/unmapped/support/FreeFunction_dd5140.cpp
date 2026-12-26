// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd5140 Functiondd5140
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_dd5140.h"

// Reads the named variable from the movie at *a_self->moviePtr18 (defaulting to 0.0) and checks Lookup_dd5140(9999) and g_expected_dd5140.
bool Functiondd5140(Self_dd5140* a_self)
{
    // NOTE: original function does not check a_self or a_self->moviePtr18 for null.
    if (*a_self->moviePtr18 != nullptr) {
        Value_dd5140 val;
        if (!(*a_self->moviePtr18)->GetVariable88(&val, g_varName_dd5140)) {
            val.SetNumber(0.0);
        }
        return Lookup_dd5140(*a_self->moviePtr18, 9999u) != nullptr && val.data10.num10 == g_expected_dd5140;
    }
    return false;
}
