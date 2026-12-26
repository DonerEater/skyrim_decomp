// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x9a0a40 Function9a0a40
// Adapted bodies: none
#include "FreeFunction_9a0a40.h"

// Clears parent and previous terrain nodes, enables the current world's terrain, and dispatches a zeroed world update.
void Function9a0a40()
{
    World_9a0a40* const target = GetCurrentWorld_9a08d0();
    for (World_9a0a40* cur = g_player_9a0a40->world638; cur && cur != target && cur->GetTerrain_30db20(); cur = cur->GetParent_30e090()) {
        if (TerrainNode_9a0a40* const node = cur->GetTerrain_30db20()->node10) {
            node->Clear_519810(false);
        }
    }

    if (Terrain_9a0a40* const active = g_activeTerrain_9a0a40) {
        if (target && active != target->GetTerrain_30db20()) {
            if (active->node10) {
                active->node10->Clear_519810(false);
            }
        }
    }

    if (target && target->GetTerrain_30db20()) {
        Terrain_9a0a40* const terrain = target->GetTerrain_30db20();
        terrain->SetVisible_516e40(true, false);
        terrain->Update_5170f0(0x10000);
    }

    if (g_flag_9a0a40) {
        Enable_5115e0(true);
    }

    g_gameState_9a0a40->Apply_9a0e60(true, false);

    if (g_gameState_9a0a40->world148) {
        if (WorldData_9a0a40* const data = g_gameState_9a0a40->world148->GetData_311640()) {
            void* const param = g_param_9a0a40;
            data->Apply_9a0fe0(param);
        }
    }

    UpdateArgs_9a0a40 ev;
    ev.field04 = 0;
    ev.field08 = 0;
    ev.field00 = 0;
    ev.field0C = 0;
    SendUpdate_14ecb20(ev);
}
