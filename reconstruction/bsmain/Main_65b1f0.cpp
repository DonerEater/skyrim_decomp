// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x65b1f0 Main::Function65b1f0
// Adapted bodies: none
#include "Main_65b1f0.h"

// Runs a group of the game's systems one after the other while it holds the task queue. guess: a part of the frame update.
void Main::Function65b1f0()
{
    g_taskQueue3242650->Function6670d0();
    g_taskQueue3242650->Function667130();
    BGSStoryEventManager::GetSingleton().Function5336e0();
    g_system3211948->Function7e3880();
    g_refrDispatcher31df410->Function54fe30();
    Function7c3f20();
    Function2d8c20();
    g_grassManager21a05f8->Function208b00();
    if (g_shadowSceneNode20d68b0->portalGraph) {
        g_shadowSceneNode20d68b0->portalGraph->FlushAlwaysRenderChildAdds();
    }
    g_system3211b68->Function600d60(g_secondsSinceLastFrame3275608);
    g_lastUpdateTime21a3798 = g_updateTime219e5f0;
    g_taskQueue3242650->Function667070();
    g_combatManager3254a78->Function851a00(g_skipFlag32303b3 || freezeTime);
    g_player3230778->Function776a80();
}
