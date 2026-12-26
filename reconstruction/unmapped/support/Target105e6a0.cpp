// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there: CrashLogger PDB names, community declarations, sibling game code).
// Code origin: original reconstruction written from the pinned image listing; one more instantiation of the template in CollectorHolder3ffd00.h (same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x105e6a0 CollectorHolder3ffd00<Target105e6a0>::`scalar deleting destructor'
// CI hash: 0x105e6a0 ??_G?$CollectorHolder3ffd00@VTarget105e6a0@@@@QEAAPEAXI@Z
// Adapted bodies: none
#include "Target105e6a0.h"

// Emits the deleting destructor of the second kind of holder.
// Emission helper, not compared (docs/declaration-kit.md).
template void CollectorHolder3ffd00<Target105e6a0>::FreeHolder(CollectorHolder3ffd00<Target105e6a0>*);
