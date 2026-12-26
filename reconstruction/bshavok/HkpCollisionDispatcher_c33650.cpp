// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc33650 HkpCollisionDispatcher_c33650::RegisterAgent_c33650
// Adapted bodies: none
#include "HkpCollisionDispatcher_c33650.h"

// Registers the agent callbacks for pairs of shape types 7 and 8 and marks registration done.
void HkpCollisionDispatcher_c33650::RegisterAgent_c33650()
{
    AgentFuncs_c33650 funcs;
    InitCallbacks_c33650(funcs);
    RegisterEntry_c33650(funcs, 8, 8);
    funcs.flag71 = true;
    funcs.flag72 = true;
    RegisterEntry_c33650(funcs, 7, 8);
    RegisterEntry_c33650(funcs, 8, 7);
    RegisterEntry_c33650(funcs, 7, 7);
    flag2952 = true;
    g_registered_c33650 = true;
}
