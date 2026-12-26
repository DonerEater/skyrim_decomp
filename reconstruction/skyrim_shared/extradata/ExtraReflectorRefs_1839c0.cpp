// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG), FO4 PDB names and the other names of the shared header ExtraDataList_162c40.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1839c0 ExtraReflectorRefs::RemoveReference
// Adapted bodies: none
#include "ExtraReflectorRefs_1839c0.h"

// Takes the reference out of the reflectors, if it is there.
void ExtraReflectorRefs::RemoveReference(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);

    if (a_ref) {
        const std::uint32_t index = refs.Find(a_ref->GetHandle());
        if (index < ExtraDataArray<ObjectRefHandle>::kNotFound) {
            refs.RemoveRange(index, 1);
        }
    }
}
