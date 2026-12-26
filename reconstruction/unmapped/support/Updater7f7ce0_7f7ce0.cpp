// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7f7ce0 Updater7f7ce0::Update
// CI hash: 0x7f7ce0 ?Update@Updater7f7ce0@@QEAAXXZ
// Adapted bodies: none
#include "Updater7f7ce0_7f7ce0.h"

// Empties the list if the flag is set and there is a scene, then passes the time of the frame to the update of the nodes.
void Updater7f7ce0::Update()
{
    if (g_isListed20d8740) {
        Scene7f7ce0* const scene = g_program33d40a0->scene;
        if (scene) {
            scene->nodes.Clear();
        }
    }
    UpdateData7f7ce0 data = {};
    data.time = g_frameSeconds3275608;
    UpdateNodes(data);
}
