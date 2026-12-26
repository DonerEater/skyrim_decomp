// Source exposure: mixed (the pinned image listing; the sources of the included headers, named there: CrashLogger PDB names, community declarations, Fallout 4 symbol names, sibling game code).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ffd00 CollectorHolder3ffd00<Target3ffd00>::`scalar deleting destructor'
// CI hash: 0x3ffd00 ??_G?$CollectorHolder3ffd00@VTarget3ffd00@@@@QEAAPEAXI@Z
// Adapted bodies: none
#include "CollectorHolder3ffd00.h"

// Emission helper, not compared (docs/declaration-kit.md).
// It makes the deleting destructor of the first kind of holder.
template void CollectorHolder3ffd00<Target3ffd00>::FreeHolder(CollectorHolder3ffd00<Target3ffd00>*);
