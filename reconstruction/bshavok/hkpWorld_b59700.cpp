// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the 2013 symbol map and, for a resemblance only, FNV and Fallout 3 siblings through hkArray_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb59700 Functionb59700
// Adapted bodies: none.
#include "hkpWorld_b59700.h"

#include "bshavok/hkArraySearch.h"
#include "bshavok/hkArray_b7afa0.h"

// Lets the extension undo its work, releases it and takes it out of the list.
void Functionb59700(hkpWorld* a_world, hkpWorldExtension* a_extension)
{
    const std::int32_t index = hkArraySearch::IndexOf(a_world->worldExtensions, a_extension);
    a_extension->Unk_04(a_world);
    a_extension->world = nullptr;
    a_extension->RemoveReference();
    RemoveAt(a_world->worldExtensions, index);
}
