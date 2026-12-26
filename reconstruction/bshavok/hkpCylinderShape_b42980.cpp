// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpConvexShape_b419f0.h and hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb42980 hkpCylinderShape::hkpCylinderShape
// CI hash: 0xb42980 ??0hkpCylinderShape@@QEAA@AEBUhkVector4@@0MM@Z
// Adapted bodies: none.
#include "hkpCylinderShape_b42980.h"

// A cylinder between two points. It also sets g_truncationOffset20c2ec0 while that is below zero.
// NOTE: original quirk: the small steps add up to a little more than one, so the offset stays below zero and every cylinder computes it again.
hkpCylinderShape::hkpCylinderShape(const hkVector4& a_unk30, const hkVector4& a_unk40, float a_unk28, float a_convexRadius)
{
    userData = 0;
    type = kCylinderType;
    radius = a_convexRadius;
    if (g_truncationOffset20c2ec0 < 0.0f) {
        g_truncationOffset20c2ec0 = 1.0f - FindFirstNonZeroInteger();
    }
    unk30.quad = a_unk30.quad;
    unk40.quad = a_unk40.quad;
    Functionb42a50(a_unk28);
    Functionb43930();
    unk2C = 0.8f;
}
