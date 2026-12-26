// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd75850 Unit_d75850::Functiond75850
// Adapted bodies: none
#include "Unit_d75850.h"

// Runs the forward step on each item and rolls back earlier items on failure.
bool Unit_d75850::Functiond75850(void* a_ctx)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        if (!items[i]->Functiond758e0(a_ctx, this)) {
            while (i > 0) {
                --i;
                items[i]->Functiond76530(a_ctx, this);
            }
            return false;
        }
    }
    return true;
}
