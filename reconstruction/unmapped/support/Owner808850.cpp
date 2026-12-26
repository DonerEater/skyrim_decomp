// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x808850 Owner808850::Function808850
// CI hash: 0x808850 ?Function808850@Owner808850@@QEAA_NPEBI@Z
#include "Owner808850.h"

// Tells whether the value, or else the first one of the list, is at most two.
bool Owner808850::Function808850(const std::uint32_t* a_value)
{
    if (!a_value) {
        if (unk18 > 0) {
            a_value = unk08[0];
        }
    }
    return a_value && *a_value <= 2;
}
