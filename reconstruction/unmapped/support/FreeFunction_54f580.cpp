// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x54f580 Function54f580
#include "FreeFunction_54f580.h"

// Under the read lock, looks for an entry with the target id while the world is active; on a hit, clears the top four state flags and calls the world.
void Function54f580(Owner_54f580& a_owner)
{
    ReadGuard_54f580 guard(a_owner.lock);
    bool found = false;
    for (Iterator_54f580 it = a_owner.entries.Begin(); !found && it != a_owner.entries.End(); ++it.position) {
        if (it.position->id == g_targetId_54f580 && g_world_54f580->active != 0) {
            found = true;
            g_state_54f580->flags &= 0x0FFFFFFF;
            g_world_54f580->Apply_806b40(nullptr, nullptr, nullptr);
        }
    }
}
