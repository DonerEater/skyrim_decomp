// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; bsscript/BSTScatterTableBase_1f3f0.h, bsscript/BSTScatterTableBase_1f400.h, bsscript/BSTScatterTableBase_1f410.h, bsscript/BSTScatterTableBase_1f420.h, bsscript/BSTScatterTableBase_1f430.h, bsscript/BSTScatterTableBase_1f440.h, bsscript/BSTScatterTableBase_1f450.h, bsscript/BSTScatterTableBase_1f460.h, bsscript/BSTScatterTableBase_9bb380.h, bsscript/Key3a2860.h, bsscript/Key3a2920.h, bsscript/Key3a29e0.h, bsscript/Key3a2aa0.h, bsscript/Key3a2b60.h, bsscript/Key3a2c20.h, bsscript/Key3a2ce0.h and bsscript/Key3a2da0.h, labelled there).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, whose steps for one table a helper of this file follows; BSTScatterTableBase::ClearEachImpl of bsscript/BSTScatterTableBase_9bb380.h is not used.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x39f970 ClearEightTables_39f970
// CI hash: 0x39f970 ?ClearEightTables_39f970@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_3_o2.cpp:837
// Adapted bodies: ClearEightTables_39f970, from src/f4staging/f4blk_140610000_3_o2.cpp (0x1406136f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_39f970.h"

// Empties the eight tables one after the other.
void ClearEightTables_39f970()
{
    ClearTable_39f970(g_table209a3b0, DestroyEntry3a2da0);
    ClearTable_39f970(g_table209a3e0, DestroyEntry3a2920);
    ClearTable_39f970(g_table209a410, DestroyEntry3a29e0);
    ClearTable_39f970(g_table209a440, DestroyEntry3a2aa0);
    ClearTable_39f970(g_table209a470, DestroyEntry3a2b60);
    ClearTable_39f970(g_table209a4a0, DestroyEntry3a2c20);
    ClearTable_39f970(g_table209a4d0, DestroyEntry3a2ce0);
    ClearTable_39f970(g_table209a380, DestroyEntry3a2860);
}
