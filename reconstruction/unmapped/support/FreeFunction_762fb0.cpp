// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x762fb0 Function762fb0
// Adapted bodies: none
#include "FreeFunction_762fb0.h"

// Opens the menu for the player's current target when no block timer runs and the target is in a
// usable life state; in target mode it also refreshes the target first. Otherwise it opens the
// default menu.
void Function762fb0()
{
    ActorPtr_762fb0 target;
    if (!(g_blockTimer_762fb0 > 0.0f) && g_player_762fb0->GetTarget(target)) {
        const std::uint32_t lifeState = (target.ptr->flagsC8 >> 18) & 7;
        if (lifeState != 4 && lifeState != 5) {
            if (g_targetMode_762fb0) {
                target.ptr->Function6a4e30();
                target.ptr->vtbl->RefreshE5(target.ptr);
                SetMode_762fb0(2);
                g_targetMenu_762fb0->Show(0, true);
                g_player_762fb0->Notify(0x14);
            } else {
                g_defaultMenu_762fb0->Show(0, true);
            }
        }
    }
}
