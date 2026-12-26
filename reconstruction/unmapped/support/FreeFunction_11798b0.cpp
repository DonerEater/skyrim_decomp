// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLockGuard from bscore/BSSpinLockGuard_199fa0.h; GPtr and BSScaleformManager pattern from bsscaleform/FreeFunction_1178880.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11798b0 Function11798b0
// Adapted bodies: none.
#include "FreeFunction_11798b0.h"

// Acquires the draw manager lock, sets up the viewport, renders each entry's renderer slot, and ends drawing.
void Function11798b0()
{
    Manager_11798b0* const manager = GetManager_11784f0(true);
    if (!manager) {
        return;
    }

    BSSpinLockGuard guard(manager->lock);
    GPtr_11798b0<GFxDrawTextManager_11798b0> textManager;
    g_scaleformManager_369b060->CopyTextManager(textManager);

    Viewport_11798b0 viewport;
    viewport.unk00 = g_width_33363cc;
    viewport.unk04 = g_height_33363d0;
    viewport.unk08 = 0;
    viewport.unk0C = 0;
    viewport.unk10 = g_width_33363cc;
    viewport.unk14 = g_height_33363d0;
    viewport.unk2C = 1.0f;
    viewport.unk30 = 0;
    viewport.unk20 = 0;
    viewport.unk24 = 0;
    viewport.unk18 = 0;
    viewport.unk1C = 0;
    viewport.unk28 = 1.0f;

    textManager.object->BeginDraw_1180d70(&viewport);
    for (std::uint32_t i = 0; i < manager->count; ++i) {
        Entry_11798b0* const* const items = manager->items;
        items[i]->wrapper->renderer->Slot22();
    }
    textManager.object->EndDraw_1181bb0();
}
