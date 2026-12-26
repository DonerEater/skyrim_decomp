// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared headers bscore/BSFixedString.h and bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96b930 RaceSexMenu_96b930::Function96b930
// Adapted bodies: none.
#include "RaceSexMenu_96b930.h"

// Prepares the player's animation graphs, saves one graph value and replaces it,
// then sends the menu a centred stick event.
void RaceSexMenu_96b930::Function96b930()
{
    BSTSmartPointer<CountedObject> manager{ nullptr };
    if (g_player_96b930->graph.GetAnimationGraphManagerImpl(manager)) {
        VisitGraphs_9723f0(manager.ptr, EnableGraph_972110);
    }
    g_player_96b930->flagsCC |= 8;
    g_player_96b930->graph.GetGraphVariableImplFloat(g_graphVariable_32584f8, value190);
    g_player_96b930->graph.SetGraphVariableFloat(g_graphVariable_32584f8, g_unk_20bb860);
    ThumbstickEvent event;
    handler30.ProcessStick(&event);
}
