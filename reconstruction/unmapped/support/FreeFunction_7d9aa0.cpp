// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/AutoMemContext.h and unmapped/leaves/ClearLeaf7d7aa0.h, labelled there; declarations of skyrim_shared/world/TESObjectCELL_2be420.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: KillSDM_7d9aa0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x7d9aa0 KillSDM_7d9aa0
// CI hash: 0x7d9aa0 ?KillSDM_7d9aa0@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_0_f4.cpp:113
// Adapted bodies: KillSDM_7d9aa0, from src/f4staging/f4blk_140f90000_0_f4.cpp (0x140f90520) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_7d9aa0.h"

// Under its own allocation context, releases a set of global objects and clears their pointers; the last two only when a further check succeeds.
void KillSDM_7d9aa0()
{
    AutoMemContext context(kReleaseContext_7d9aa0);
    if (g_pointer3243eb8) {
        g_pointer3243eb8->Clear();
        g_pointer3243eb8 = 0;
    }
    if (g_pointer3252080) {
        g_pointer3252080->~Object_7d9aa0();
        g_pointer3252080 = 0;
    }
    if (g_pointer3243330) {
        g_pointer3243330->~Object_7d9aa0();
        g_pointer3243330 = 0;
    }
    g_pointer3267360 = 0;
    if (g_pointer3252690) {
        g_pointer3252690->~Object_7d9aa0();
        g_pointer3252690 = 0;
    }
    g_pointer3267368 = 0;
    if (g_pointer3252688) {
        g_pointer3252688->~Object_7d9aa0();
        g_pointer3252688 = 0;
    }
    if (g_pointer3243338) {
        g_pointer3243338->Function7dbdc0();
        g_pointer3243338 = 0;
    }
    g_pointer3267370 = 0;
    if (g_unk21A05D8) {
        g_unk21A05D8->~Unk21A05D8();
        g_unk21A05D8 = 0;
    }
    if (Function7d9be0()) {
        g_owner325bb90 = 0;
        if (g_pointer31e0b30) {
            g_pointer31e0b30->~Object_7d9aa0();
            g_pointer31e0b30 = 0;
        }
    }
}
