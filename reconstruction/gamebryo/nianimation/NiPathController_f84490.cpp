// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling sources and a sibling symbol file (fo4-pdb) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0x157d270 (reconstruction/gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathController: EXE_RTTI
// CreateObject: GUESS(low); the stream loader registration takes its address
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf84490 NiPathController::CreateObject
// CI hash: 0xf84490 ?CreateObject@NiPathController@@SAPEAVNiObject@@XZ
// Adapted bodies: the factory form, from the matched 0x157d270 (reconstruction/gamebryo/niparticle/BSPSysSimpleColorModifier_157d270.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPathController_f84490.h"

#include "bscore/AutoMemContext.h"

// Builds an empty path controller under its memory allocation context.
NiObject* NiPathController::CreateObject()
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    return new NiPathController;
}
