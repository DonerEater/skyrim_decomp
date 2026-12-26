// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through GRefCountImpl.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdef990 GFxDisplayContext::~GFxDisplayContext
// CI hash: 0xdef990 ??1GFxDisplayContext@@QEAA@XZ
// Adapted bodies: none.
#include "GFxDisplayContext_def990.h"

// Nothing of its own to do: the members drop the state objects, last one first, and then the shared object.
GFxDisplayContext::~GFxDisplayContext() {}
