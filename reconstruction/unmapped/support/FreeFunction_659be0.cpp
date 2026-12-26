// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bsmain/TES.h, skyrim_shared/world/TESWorldSpace_30db60.h and bsscript/Actor_6abc00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x659be0 Function659be0
// CI hash: 0x659be0 ?Function659be0@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_9_o2.cpp:199
// Adapted bodies: Function659be0, from src/f4staging/f4blk_140d30000_9_o2.cpp (0x140d39b30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_659be0.h"

// Sets three numbers: to one set while the guard counter is not zero, to a second when the world space has a parent for data index 1,
// to a third when the player stands in an interior cell, and otherwise each to 1.
void Function659be0()
{
    if (GuardGlobal_323042c != 0) {
        g_number20d6630 = g_number20b5e90;
        g_number20d6634 = g_number20b5ea8;
        g_number20d6638 = g_number20b5ec0;
        return;
    }
    if (g_tes32303b8->GetWorldSpace() && g_tes32303b8->GetWorldSpace()->GetParentForData(1)) {
        g_number20d6630 = g_number20b5ed8;
        g_number20d6634 = g_number20b5ef0;
        g_number20d6638 = g_number20b5f08;
        return;
    }
    PlayerView_659be0* player = reinterpret_cast<PlayerView_659be0*>(g_player3230778);
    if (player && player->parentCell && (player->parentCell->cellFlags & kInterior_659be0)) {
        g_number20d6630 = g_number20b5f20;
        g_number20d6634 = g_number20b5f38;
        g_number20d6638 = g_number20b5f50;
        return;
    }
    g_number20d6630 = 1.0f;
    g_number20d6634 = 1.0f;
    g_number20d6638 = 1.0f;
}
