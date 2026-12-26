// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x581740 Function581740
// CI hash: 0x581740 ?Function581740@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_581740.h"

// Plays the sounds that wait in the list and empties it.
void Function581740()
{
    if (g_vector3210e00.size() != 0) {
        for (std::uint32_t i = 0; i < g_vector3210e00.size(); ++i) {
            PlaySound(TextOf581740(g_vector3210e00[i]));
        }
        g_vector3210e00.clear();
    }
}
