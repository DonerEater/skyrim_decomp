// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// Adapted bodies: NiKeyframeManager_f7dc40::CreateStreamObject, from the matched pair named above.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7dc40 NiKeyframeManager_f7dc40::CreateStreamObject
// The same code sits at 0xf7d930; which name goes to which address is a guess.
// CI hash: 0xf7dc40 ?CreateStreamObject@NiKeyframeManager_f7dc40@@SAPEAVNiObject@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiKeyframeManager_f7dc40.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one manager under its memory context.
NiObject* NiKeyframeManager_f7dc40::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiKeyframeManager;
}
