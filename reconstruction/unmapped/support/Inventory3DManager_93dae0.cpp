// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x93dae0 Inventory3DManager_93dae0::Render
// CI hash: 0x93dae0 ?Render@Inventory3DManager_93dae0@@QEAAXXZ
#include "Inventory3DManager_93dae0.h"

// guess: draws the item that the menu shows.
void Inventory3DManager_93dae0::Render()
{
    if (loadTask && loadTask->state == 5) {
        Function93ed30();
    }
    Function93efe0();
    g_unk20d69d4 = 0;
    if (!loadTask && models.size) {
        UpdateData93dae0 data;
        data.time = g_time3275610 * 0.001F;
        data.flags = 1;
        models.Back().object3D->Functionee0930(data);
    }
    g_unk20d69d4 = 1;
    g_renderer3230a00->Function9899c0(unk034, nullptr, nullptr);
}
