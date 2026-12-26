// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared header declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x117a120 Function117a120
#include "FreeFunction_117a120.h"

#include "bscore/AutoMemContext.h"

// Queues an entry at the centre of the panel bounds, then hides the system cursor.
void Function117a120(Panel_117a120* a_panel)
{
    AutoMemContext memContext(0x46);
    a_panel->centerX = (a_panel->bounds.right + a_panel->bounds.left) * 0.5f;
    a_panel->centerY = (a_panel->bounds.bottom + a_panel->bounds.top) * 0.5f;
    Manager_117a120* manager = g_manager_117a120;
    manager->list.Add(
        g_entries_117a120->AddEntry(1, 0, a_panel->centerX, a_panel->centerY, 0.0f, 0));
    while (a_panel->cursorCount >= 0) {
        a_panel->cursorCount = ShowCursor(0);
    }
}
