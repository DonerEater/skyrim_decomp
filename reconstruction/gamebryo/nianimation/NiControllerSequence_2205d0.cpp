// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2205d0 NiControllerSequence::Function2205d0
// CI hash: 0x2205d0 ?Function2205d0@NiControllerSequence@@QEAA_NPEAVNiAVObject@@I@Z
// Adapted bodies: none.
#include "NiControllerSequence_2205d0.h"

// Passes the object and the number on to ResolveTransformInterpolators, together with the object palette of the sequence's manager.
bool NiControllerSequence::Function2205d0(NiAVObject* a_subject, unsigned int a_index)
{
    // NOTE: original reads the manager without a null check
    NiDefaultAVObjectPalette* const palette = owner->objectPalette;
    return ResolveTransformInterpolators(a_subject, palette, a_index);
}
