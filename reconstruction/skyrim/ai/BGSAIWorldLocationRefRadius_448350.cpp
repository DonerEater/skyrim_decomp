// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x448350 BGSAIWorldLocationRefRadius::Function448350
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_448350.h"

// The position of the reference the handle names, or a shared point when the handle is empty.
const NiPoint3* BGSAIWorldLocationRefRadius::Function448350() const
{
    ObjectRefHandlePtr refr(hRef);
    return refr ? &refr->data.location : &g_zeroPoint1420ced88;
}
