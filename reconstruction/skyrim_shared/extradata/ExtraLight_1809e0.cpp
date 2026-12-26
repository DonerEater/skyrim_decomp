// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/extradata/BSExtraData.h and gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1809e0 ExtraLight_1809e0::~ExtraLight_1809e0
// Adapted bodies: none.
#include "ExtraLight_1809e0.h"

// The light record is owned here; deleting it releases the light.
ExtraLight_1809e0::~ExtraLight_1809e0()
{
    delete lightData;
}
