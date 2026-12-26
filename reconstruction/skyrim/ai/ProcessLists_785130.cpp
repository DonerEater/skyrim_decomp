// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: the overload with the reference was drafted from the pinned image listing before the cited body at line 1146, which has the same steps but passes the empty handle on for a reference nobody holds, was read; the overload with the handle is adapted from the cited body at line 1108
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:1146
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x785130 ProcessLists::SuspendReferenceTempEffects(TESObjectREFR*)
// Adapted bodies: none in this file
#include "ProcessLists_785130.h"

// Suspends every model and shader effect on a reference. A reference that nothing holds is skipped.
void ProcessLists::SuspendReferenceTempEffects(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->QRefCount()) {
        const ObjectRefHandle handle(a_ref);
        SuspendReferenceTempEffects(handle);
    }
}
