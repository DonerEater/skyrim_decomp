// Source exposure: mixed (community headers; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x985390 TrainingMenu::TrainingMenu
// CI hash: 0x985390 ??0TrainingMenu@@QEAA@XZ
#include "TrainingMenu_985390.h"

// guess: makes the menu, loads its movie and starts to listen for its events.
TrainingMenu::TrainingMenu()
{
    g_scaleform369b060->Function116fda0(this, view, g_movieName19811b8, 2, 0.0F);
    menuFlags = kPausesGame | kUsesMenuContext | kUpdateUsesCursor;
    if (!g_input3204b30->Functioncf97b0()) {
        menuFlags |= kUsesCursor;
    }
    depthPriority = 3;
    Function935090(g_menuMode19811c8);
    g_menuEvents219e5c0->source.Function3ccde0(this);
}
