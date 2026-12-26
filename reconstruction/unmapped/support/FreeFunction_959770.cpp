// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x959770 Function959770
// Adapted bodies: none
#include "FreeFunction_959770.h"

// Reloads mod-dependent state when active mods are present, then invokes the menu movie callback and updates menu state.
void Function959770()
{
    if (HasMods_1c1040(g_dataHandler219ded8) != 0u) {
        const bool wasOff = (g_saveLoad3223e18->flags340 & 1u) == 0u;
        g_saveLoad3223e18->flags340 |= 1u;
        Call_69fa00(g_player_959770);
        Call_1bec90(g_dataHandler219ded8, true);
        Call_1c2170(g_dataHandler219ded8);
        Call_1b7260(g_dataHandler219ded8);
        g_player_959770->Slot101();
        Call_7371a0(g_mgr32309c8);
        Call_208cc0(g_mgr21a05f8);
        g_saveLoad3223e18->SetFlag0(!wasOff);
    }

    Call_eb73b0();

    InvokeArgs_959770 invokeArgs;
    Invoke_117a9d0(g_menu3258220->movie10.get(), g_invokeName197bb38, invokeArgs);
    g_menu3258220->state68 = 2u;
}
