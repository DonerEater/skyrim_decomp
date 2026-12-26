// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the classes of skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h and unmapped/support/Obj4a67c0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function3d2ec0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3d2ec0 Function3d2ec0
// CI hash: 0x3d2ec0 ?Function3d2ec0@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:267
// Adapted bodies: Function3d2ec0, from src/f4staging/f4blk_1405d0000_d_o2.cpp (0x1405dd490) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; its inline helper ResetPairClear_3d2ec0 is treated as adapted from the same file.
#include "FreeFunction_3d2ec0.h"

// Releases the held object and empties both blocks of state.
void Function3d2ec0()
{
    if (g_pointer31e05a8) {
        Function3d4830(g_pointer31e05a8);
        g_pointer31e05a8 = 0;
        Function3df4c0();
    }
    ResetPairClear_3d2ec0(&g_object31e07a0);
    ResetPairClear_3d2ec0(&g_object31e0850);
    g_value31e05b0 = 0;
}
