// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba0d80 HkpObj_ba0d80::OnPhantomRemoved
// Adapted bodies: none
#include "HkpObj_ba0d80.h"

// Unregisters from the removed phantom and purges its manifold contacts and phantom entry.
void HkpObj_ba0d80::OnPhantomRemoved(Phantom_ba0d80* a_phantom)
{
    a_phantom->RemovePhantomListener(this);

    for (std::int32_t i = manifolds.size - 1; i >= 0; --i) {
        const Collidable_ba0d80* collidable = manifolds.data[i].collidable;
        const Phantom_ba0d80* owner = (collidable->kind == 2)
            ? reinterpret_cast<const Phantom_ba0d80*>(
                reinterpret_cast<const std::uint8_t*>(collidable) + collidable->ownerDelta)
            : nullptr;
        if (owner == a_phantom) {
            manifolds.RemoveAt(i);
        }
    }

    const std::int32_t found = phantoms.IndexOf(a_phantom);
    phantoms.RemoveAt(found);
}
