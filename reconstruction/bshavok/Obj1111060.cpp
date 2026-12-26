// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched list functions at 0x1113040 and 0x11130d0 near it.
// 0x1111060 Obj1111060::Function1111060
// Adapted bodies: none.
#include "Obj1111060.h"

// Returns true when no entry has its flag set, also when there are no entries.
bool Obj1111060::Function1111060() const
{
    for (int i = 0; i < unk10; ++i) {
        if (unk08[i].unk30) {
            return false;
        }
    }
    return true;
}
