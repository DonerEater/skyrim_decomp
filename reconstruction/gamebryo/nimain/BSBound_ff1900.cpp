// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: BSBound::CreateObject, from the twin 0xff4410 (reconstruction/gamebryo/nianimation/BSAnimInteractionMarker_ff4410.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBound: EXE_RTTI
// CreateObject, extra: GUESS(low)
// 0xff1900 BSBound::CreateObject
// The same code sits at 0xff1a70; which name goes to which address is a guess.
// CI hash: 0xff1900 ?CreateObject@BSBound@@SAPEAV1@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBound_ff1900.h"

// Builds an empty bound and gives it the shared default name.
BSBound* BSBound::CreateObject()
{
    BSBound* extra = new BSBound;
    extra->SetName(g_fixedString331d820);
    return extra;
}
