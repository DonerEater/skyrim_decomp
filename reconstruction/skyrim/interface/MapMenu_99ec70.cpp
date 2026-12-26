// Source exposure: mixed (community headers (CommonLibSSE-NG); CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x99ec70 MapMenu::Function99ec70
// CI hash: 0x99ec70 ?Function99ec70@MapMenu@@QEAA_NXZ
// Adapted bodies: none
#include "MapMenu_99ec70.h"

// guess: restarts the current state of the local map's camera, or sends the world map's camera to the player's marker.
// Returns whether it did one of the two.
bool MapMenu::Function99ec70()
{
    bool moved = false;
    if (unk3058F && camera.Function996a00() && (controlsReady || localMapShown)) {
        if (localMapShown) {
            localMapCamera.Function2480e0();
            moved = true;
        } else if (unk3058D) {
            camera.Function997010(playerMarkerPosition, g_mapMoveTimeSetting20bc540.data.f);
            moved = true;
        }
    }
    return moved;
}
