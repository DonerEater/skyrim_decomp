// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/AutoMemContext.h labelled there; skyrim_shared/refs/TESObjectREFR_2f56e0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ReleaseManagers1400f53f0_1a0250.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1a0250 ReleaseManagers1400f53f0_1a0250
// CI hash: 0x1a0250 ?ReleaseManagers1400f53f0_1a0250@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_5_o2.cpp:79
// Adapted bodies: ReleaseManagers1400f53f0_1a0250, from src/f4staging/f4blk_1400f0000_5_o2.cpp (0x1400f53f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1a0250.h"

// Under memory context 0x24, passes each of the two global managers that is set to its callee and clears that pointer.
void ReleaseManagers1400f53f0_1a0250()
{
    AutoMemContext scope(0x24);
    if (g_waterSystem21a05e8) {
        Function5297d0(g_waterSystem21a05e8);
        g_waterSystem21a05e8 = nullptr;
    }
    if (g_pointer21a05e0) {
        Function520fe0(g_pointer21a05e0);
        g_pointer21a05e0 = nullptr;
    }
}
