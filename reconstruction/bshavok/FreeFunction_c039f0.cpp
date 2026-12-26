// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpWorldObject_b5dc00.h, sibling source fnv_decomp and f3_decomp and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc039f0 Functionc039f0
// CI hash: 0xc039f0 ?Functionc039f0@@YA_NAEBUCollisionEntry@@0@Z
// Adapted bodies: none.
#include "FreeFunction_c039f0.h"

// Tells whether the partner of the first entry has a lower broad phase id than the partner of the second.
bool Functionc039f0(const CollisionEntry& a_left, const CollisionEntry& a_right)
{
    return a_left.partner->m_broadPhaseHandle.m_id < a_right.partner->m_broadPhaseHandle.m_id;
}
