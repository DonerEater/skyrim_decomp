// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/RaceSexMenu_972f20.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x972f20 (reconstruction/unmapped/support/RaceSexMenu_972f20.cpp).
// Adapted bodies: RaceSexMenu::~RaceSexMenu, adapted from this project's reconstruction of 0x972f20 (reconstruction/unmapped/support/RaceSexMenu_972f20.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x967b40 RaceSexMenu::~RaceSexMenu
// CI hash: 0x967b40 ??1RaceSexMenu@@UEAA@XZ
// Labels: RaceSexMenu_967b40.h.
#include "RaceSexMenu_967b40.h"

// Restore player settings, detach the input handler and release the menu's temporary resources.
RaceSexMenu::~RaceSexMenu()
{
    Close();
    g_raceSexMenuPlayer->graph.SetBool(&RaceSexMenuGetKeys()->active, false);
    g_raceSexMenuPlayer->graph.SetFloat(&g_raceSexMenuWeightKey, weight);
    g_raceSexMenuPlayer->flags &= ~kRaceSexMenuPlayerFlag8;
    g_raceSexMenuEvents->Remove(this);
    camera.Enable(false);
    RaceSexMenuRestore();
    RaceSexMenuApply(g_raceSexMenuContext, &g_raceSexMenuSettings->entry, 3, 0);
    RaceSexMenuHeap::GetSingleton().Clear();
    RaceSexMenuHeap::GetSingleton().Reset();
    g_raceSexMenuActive = false;
}
