// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x10ca5e0 Owner10ca5e0::Function10ca5e0
// CI hash: 0x10ca5e0 ?Function10ca5e0@Owner10ca5e0@@QEAAXHM@Z
#include "Owner10ca5e0.h"

// Sets one value, or the mean of the old and the new one when there was one.
void Owner10ca5e0::Function10ca5e0(std::int32_t a_index, float a_value)
{
    if (unk50[a_index] == kNone10ca5e0) {
        unk50[a_index] = a_value;
    }
    else {
        unk50[a_index] = (unk50[a_index] + a_value) * 0.5F;
    }
}
