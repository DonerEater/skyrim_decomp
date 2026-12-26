// Source exposure: mixed (the pinned image listing; community headers; run-time type names; through NiPoint3_f23b90.h, the other sibling decompilations and community headers; the public Fallout 4 sibling decompilation through the origin check only; CrashLogger PDB names and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:283 resembles CreateObject (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_5_f4.cpp:170 resembles NiPSysPlanarCollider::operator new (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0xfb5d60 NiPSysPlanarCollider::CreateDefault
// 0xfb6f90 NiPSysPlanarCollider::ProcessClone
// 0xfb7070 NiPSysPlanarCollider::CreateObject
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#include "NiPSysPlanarCollider_fb6f90.h"

// Finishes a clone: it follows the clone of the scene object, or the same object when that was not cloned.
void NiPSysPlanarCollider::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysCollider::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysPlanarCollider* const clone = static_cast<NiPSysPlanarCollider*>(cloned);
    if (colliderObject) {
        if (a_cloning->GetAt(colliderObject, cloned)) {
            clone->colliderObject = static_cast<NiAVObject*>(cloned);
        } else {
            clone->colliderObject = colliderObject;
        }
    }
}

// Makes a plane of one by one unit that lies along the x and y axes. Nothing refers to this copy in the image.
NiPSysPlanarCollider* NiPSysPlanarCollider::CreateDefault()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysPlanarCollider(1.0f, false, false, nullptr, nullptr, 1.0f, 1.0f, g_unitX20ced48, g_unitY20ced58);
}

// The same for the table of classes a stream can load; the stream fills the object afterwards.
NiPSysPlanarCollider* NiPSysPlanarCollider::CreateObject()
{
    const AutoMemContext context(kParticleMemoryContext);
    return new NiPSysPlanarCollider(1.0f, false, false, nullptr, nullptr, 1.0f, 1.0f, g_unitX20ced48, g_unitY20ced58);
}
