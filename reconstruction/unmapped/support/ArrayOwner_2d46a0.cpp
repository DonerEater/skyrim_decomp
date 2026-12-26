// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2d46a0 ArrayOwner_2d46a0::Function2d46a0
// CI hash: 0x2d46a0 ?Function2d46a0@ArrayOwner_2d46a0@@QEAA?AVRefPtr_2d46a0@@I@Z
// Adapted bodies: none.
#include "ArrayOwner_2d46a0.h"

// Under a read lock on g_lock_2d46a0, returns a retained pointer to the element at a_index or null if out of bounds.
RefPtr_2d46a0 ArrayOwner_2d46a0::Function2d46a0(std::uint32_t a_index)
{
    ReadLockGuard_2d46a0 guard(g_lock_2d46a0);
    if (a_index >= items.size()) {
        return nullptr;
    }
    return items[a_index];
}
