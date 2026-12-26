// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1484c90 Function1484c90
// Adapted bodies: none
// Function1484c90, BaseVtable_1484c90, Base_1484c90, g_val0_1484c90, g_val1_1484c90, Helper_12ed8d0, Helper_12ed7e0: GUESS(low) STANDIN
#include "FreeFunction_1484c90.h"

// Returns a default constant when overridden, or scales a queried sub-object value by a factor.
float Function1484c90(std::uint8_t* self)
{
    Base_1484c90* base = reinterpret_cast<Base_1484c90*>(self - 0x18);
    if (base->vtable->is_override(base)) {
        return g_val0_1484c90;
    }
    if (Helper_12ed8d0(self + 0x60)) {
        return Helper_12ed7e0(self + 0x60) * g_val1_1484c90;
    }
    return g_val1_1484c90;
}
