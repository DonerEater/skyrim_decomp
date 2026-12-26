// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x99f790 Function99f790
// Adapted bodies: none
#include "FreeFunction_99f790.h"

// Updates the active map menu state and coordinates according to a_mode when the map menu is open.
void Function99f790(Context_99f790* a_this, std::uint8_t a_mode)
{
    if (!g_uiMgr_99f790->IsOpen(&g_strings_99f790->mapName110)) {
        return;
    }

    if (!a_this->menu10) {
        return;
    }

    switch (a_mode) {
    case 2:
        g_player_99f790->Update();
        g_dstPos_99f790.x = g_srcPos_99f790.x;
        g_dstPos_99f790.y = g_srcPos_99f790.y;
        g_dstPos_99f790.z = g_srcPos_99f790.z;
        break;
    case 0:
        a_this->menu10->SetCoords(a_this->x18, a_this->y1C);
        break;
    default:
        break;
    }

    const bool flag = a_this->menu10->flag3045C;
    a_this->menu10->flag3045E = flag;
    a_this->menu10->flag3058C = !flag;
    a_this->menu10->Finish(true, flag ? 4u : 7u);
}
