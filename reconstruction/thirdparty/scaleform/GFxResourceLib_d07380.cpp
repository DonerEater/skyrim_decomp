// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: original reconstruction from the pinned image listing; the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07380 GFxResourceLib::`scalar deleting destructor'
// CI hash: 0xd07380 ??_GGFxResourceLib@@UEAAPEAXI@Z
// Adapted bodies: none in this unit; GHashSetBase::Clear is adapted in GHashSetBase_de8370.h.
#include "GFxResourceLib_d07380.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
GFxResourceLib::GFxResourceLib() {}
