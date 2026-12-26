// Source exposure: mixed (community declarations and sibling names through the included shared headers gamebryo/nianimation/NiInterpolator_f5b7e0.h, bscore/BSFixedString.h, bscore/MemoryManager.h and bscore/AutoMemContext.h; New Vegas sibling member names as in the merged NiLookAtInterpolator_f7fe50.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the copy step follows the merged NiLookAtInterpolator::CopyMembers in reconstruction/gamebryo/nianimation/NiLookAtInterpolator_f7fe50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf7fcc0 NiLookAtInterpolator_f7fcc0::CreateClone
// Adapted bodies: none.
#include "NiLookAtInterpolator_f7fcc0.h"

// Builds an empty interpolator and copies this one into it.
NiObject* NiLookAtInterpolator_f7fcc0::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiLookAtInterpolator_f7fcc0* clone = new NiLookAtInterpolator_f7fcc0(nullptr, 0, false);
    CopyMembers(clone, a_cloning);
    return clone;
}
