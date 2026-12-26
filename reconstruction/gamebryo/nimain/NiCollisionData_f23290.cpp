// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included headers; CrashLogger PDB names; a sibling symbol file (fo4-pdb)).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf123d0 (reconstruction/gamebryo/nimain/NiIntegersExtraData_f123d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf23290 NiCollisionData::CreateClone
// CI hash: 0xf23290 ?CreateClone@NiCollisionData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the clone form, from the matched 0xf123d0 (reconstruction/gamebryo/nimain/NiIntegersExtraData_f123d0.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiCollisionData_f23290.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context; the clone gets its own copy of the bounding volume.
NiObject* NiCollisionData::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    NiCollisionData* clone = new NiCollisionData;
    CopyMembers(clone, a_cloning);
    clone->m_ePropagationMode = m_ePropagationMode;
    clone->m_eCollisionMode = m_eCollisionMode;
    if (boundingVolume) {
        clone->SetBoundingVolume(boundingVolume->Clone());
    }
    return clone;
}
