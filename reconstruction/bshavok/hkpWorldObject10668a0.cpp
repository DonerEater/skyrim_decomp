// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names, names of the 2013 linker map and sibling declarations through the included headers; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10668a0 hkpWorldObject10668a0::GetPropertyLocked
// CI hash: 0x10668a0 ?GetPropertyLocked@hkpWorldObject10668a0@@SA_KIPEBV1@@Z
// Adapted bodies: none.
#include "hkpWorldObject10668a0.h"

// A null object has no properties.
std::uint64_t hkpWorldObject10668a0::GetPropertyLocked(std::uint32_t a_key, const hkpWorldObject10668a0* a_object)
{
    std::uint64_t value = 0;
    if (a_object) {
        WorldLock lock(a_object->GetEngineWorld(), WorldLockMode::kRead);
        value = a_object->FindProperty(a_key);
    }
    return value;
}
