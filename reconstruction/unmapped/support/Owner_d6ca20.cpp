// Source exposure: mixed (this project's unit for 0xd6cab0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xd6ca20 Owner_d6ca20::Functiond6ca20
// CI hash: 0xd6ca20 ?Functiond6ca20@Owner_d6ca20@@QEAAXPEAVMemoryPoold6ca20@@@Z
#include "Owner_d6ca20.h"

// guess: copies each value into a pool and keeps the copy instead.
void Owner_d6ca20::Functiond6ca20(MemoryPoold6ca20* a_pool)
{
    const std::size_t size = values.count;
    for (std::size_t i = 0; i < size; ++i) {
        if (values[i]) {
            values[i] = new (a_pool) Valued6ca20(*values[i]);
        }
    }
}
