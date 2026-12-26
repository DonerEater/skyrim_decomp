// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa68b00 Functiona68b00
#include "FreeFunction_a68b00.h"

// Queries backend08 for a_key and copies its fields into a_out, falling back to MakeFallback_a68b00 before validating a_out.
bool Functiona68b00(Store_a68b00* a_self, const void* a_key, ObjA_a68b00* a_out)
{
    if (a_self->backend08 != nullptr) {
        Pair_a68b00 pair;
        if (a_self->backend08->Lookup(a_key, &pair)) {
            a_out->field00 = pair.a00.field00;
            a_out->field04 = pair.a00.field04;
            a_out->str08 = pair.a00.str08;
            a_out->str18 = pair.a00.str18;
            return Validate_a68b00(*a_out);
        }
    }

    *a_out = MakeFallback_a68b00(a_key);
    return Validate_a68b00(*a_out);
}
