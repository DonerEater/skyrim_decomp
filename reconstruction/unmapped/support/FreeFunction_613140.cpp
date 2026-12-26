// Source exposure: mixed (the pinned image listing; the sources of the included bscore/BSTHashMap_3dad50.h, named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x613140 Function613140
// Adapted bodies: none.
#include "FreeFunction_613140.h"

// Empties the map under its lock and keeps the storage of its table.
void Function613140(LockedMap_613140* a_self)
{
    LockGuard_613050 guard(&a_self->lock);
    DeleteValue_613140 deleteValue;
    a_self->map.KillTable(deleteValue, false);
}
