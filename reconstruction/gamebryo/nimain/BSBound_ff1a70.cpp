// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: BSBound_ff1a70::CreateStreamObject, from the twin 0xff4410 (reconstruction/gamebryo/nianimation/BSAnimInteractionMarker_ff4410.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateStreamObject, extra: GUESS(low)
// 0xff1a70 BSBound_ff1a70::CreateStreamObject
// The same code sits at 0xff1900; which name goes to which address is a guess.
// CI hash: 0xff1a70 ?CreateStreamObject@BSBound_ff1a70@@SAPEAVBSBound@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBound_ff1a70.h"

// Builds an empty bound and gives it the shared default name.
BSBound* BSBound_ff1a70::CreateStreamObject()
{
    BSBound* extra = new BSBound;
    extra->SetName(g_fixedString331d820);
    return extra;
}
