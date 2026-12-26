// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling sources and a sibling symbol file (fo4-pdb) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0xf64340 (reconstruction/gamebryo/nianimation/NiTransformInterpolator_f64340.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator: EXE_RTTI
// CreateObject: GUESS(low); the stream loader registration takes its address
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf66d10 NiPathInterpolator::CreateObject
// CI hash: 0xf66d10 ?CreateObject@NiPathInterpolator@@SAPEAVNiObject@@XZ
// Adapted bodies: the factory form, from the matched 0xf64340 (reconstruction/gamebryo/nianimation/NiTransformInterpolator_f64340.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPathInterpolator_f66d10.h"

#include "bscore/AutoMemContext.h"

// Builds an empty path interpolator under its memory allocation context.
NiObject* NiPathInterpolator::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiPathInterpolator;
}
