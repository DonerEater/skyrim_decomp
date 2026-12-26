// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x851910 CombatManager_851910::Function851910
// CI hash: 0x851910 ?Function851910@CombatManager_851910@@QEAAX_N@Z
#include "CombatManager_851910.h"

// guess: moves all fights on, unless the game is paused.
void CombatManager_851910::Function851910(bool a_paused)
{
    const AutoMemContext context(0x74);
    if (!a_paused) {
        for (std::uint32_t i = 0; i < groups.freeIndex; ++i) {
            CombatGroup851910* const group = groups.GetAt(i);
            if (group && !group->Function8197f0()) {
                group->Function818570();
            }
        }
        const float delta = g_timeDelta3275608;
        ProcessLists776910* const lists = g_processLists3230778;
        lists->Function776910(g_vats31a5720->Function8082d0() * delta);
        unk28->Function864270();
    }
}
