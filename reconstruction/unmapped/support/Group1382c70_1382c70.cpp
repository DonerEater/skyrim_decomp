// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1382c70 Group1382c70::Function1382c70
// CI hash: 0x1382c70 ?Function1382c70@Group1382c70@@QEAAXXZ
// Adapted bodies: none.
#include "Group1382c70_1382c70.h"

// Tells every entry of the group to stop.
void Group1382c70::Function1382c70()
{
    Prepare();
    Entry1382c70*       entry = First();
    Entry1382c70* const last = Last();
    for (; entry != last; ++entry) {
        entry->object->RequestStop();
    }
}
