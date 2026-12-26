// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb5dca0 hkpLinkedCollidable_b5dca0::hkpLinkedCollidable_b5dca0
// Adapted bodies: none
#include "hkpLinkedCollidable_b5dca0.h"

// Initializes a linked collidable with its shape, motion, broad-phase handle, and empty collision entry array.
hkpLinkedCollidable_b5dca0::hkpLinkedCollidable_b5dca0(void* a_shape, void* a_motion, std::int8_t a_type) :
    hkpCollidable_b5dca0(a_shape, a_motion, a_type),
    m_collisionEntries()
{
}
