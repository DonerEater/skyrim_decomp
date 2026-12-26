// Source exposure: mixed (this project's unit for 0xe00f30; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
// 0xd63150 HandleTable_d63150::IsActive
#include "HandleTable_d63150.h"

// Tells whether the slot holds the object and is active.
bool HandleTable_d63150::IsActive(const GRefCountNTSImpl* a_object, std::uint32_t a_index)
{
    const GRefCountNTSImpl* const object = Get(a_index).object;
    return object == a_object && handles[slots[a_index]].isActive;
}
