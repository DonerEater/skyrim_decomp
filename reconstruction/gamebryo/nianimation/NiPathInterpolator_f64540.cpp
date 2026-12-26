// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling sources and a sibling symbol file (fo4-pdb) through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf64340 (reconstruction/gamebryo/nianimation/NiTransformInterpolator_f64340.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPathInterpolator: EXE_RTTI
// CreateClone, NiCloningProcess, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf64540 NiPathInterpolator::CreateClone
// CI hash: 0xf64540 ?CreateClone@NiPathInterpolator@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the clone form, from the matched 0xf64340 (reconstruction/gamebryo/nianimation/NiTransformInterpolator_f64340.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPathInterpolator_f64540.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPathInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiPathInterpolator* clone = new NiPathInterpolator;
    CopyMembers(clone, a_cloning);
    return clone;
}
