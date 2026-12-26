// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94e2d0 LockpickingMenu::Function94e2d0
// Adapted bodies: none.
#include "LockpickingMenu_94e2d0.h"

// guess: closes the menu once, invoking teardown callbacks and detaching/releasing both models.
void LockpickingMenu::Function94e2d0()
{
    if (!unk11F) {
        Calleecee410(g_val20baf5c_94e2d0, 0.0f);
        Calleecee410(g_val20baf58_94e2d0, 0.0f);
        Callee9350a0(kModeName_94e2d0);
        Calleecc9dd0(&unk100);

        if (unk50) {
            Callee98abb0(g_sceneMgr_94e2d0, unk50->unk28);
        }
        if (unk48) {
            Callee98abb0(g_sceneMgr_94e2d0, unk48->unk28);
        }

        Callee95f580(g_menuMgr_94e2d0, unk30);
        Callee98adc0(g_sceneMgr_94e2d0, 7);
        Callee98caa0(g_blurMgr_94e2d0);
        g_val20baf50_94e2d0 = 6;

        if (Model_94e2d0* p = unk50) {
            unk50 = nullptr;
            Callee20c650(p);
        }
        if (Model_94e2d0* p = unk48) {
            unk48 = nullptr;
            Callee20c650(p);
        }
    }

    unk11F = 1;
}
