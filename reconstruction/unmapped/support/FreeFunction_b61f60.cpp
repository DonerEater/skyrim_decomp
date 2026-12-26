// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb61f60 Functionb61f60
// Adapted bodies: none
// Functionb61f60, Detail_b61f60, Inner_b61f60, Item_b61f60: GUESS(low) STANDIN
#include "FreeFunction_b61f60.h"

// Compares two optional item pointers by their nested key_13c, ordering null before non-null.
bool* Functionb61f60(bool* out, const Item_b61f60* lhs, const Item_b61f60* rhs)
{
    if (rhs == nullptr) {
        *out = false;
        return out;
    }
    if (lhs == nullptr) {
        *out = true;
        return out;
    }
    *out = lhs->inner_60->detail_00->key_13c < rhs->inner_60->detail_00->key_13c;
    return out;
}
