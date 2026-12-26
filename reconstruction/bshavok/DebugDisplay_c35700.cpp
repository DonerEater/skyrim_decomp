// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc35700 DebugDisplay::AddConstraint
// CI hash: 0xc35700 ?AddConstraint@DebugDisplay@@QEAAXAEBT__m128@@00PEAVhkReferencedObject@@11@Z
// Adapted bodies: none
#include "DebugDisplay_c35700.h"

// Queues a drawing request and keeps its objects alive.
void DebugDisplay::AddConstraint(const __m128& a_unk1, const __m128& a_unk2, const __m128& a_unk3, hkReferencedObject* a_first, hkReferencedObject* a_second, hkReferencedObject* a_third)
{
    ConstraintDraw& draw = draws.ExpandOne();
    draw.unk00 = a_unk1;
    draw.unk10 = a_unk2;
    draw.unk20 = a_unk3;
    draw.first = a_first;
    a_first->AddReference();
    draw.second = a_second;
    a_second->AddReference();
    draw.third = a_third;
    a_third->AddReference();
    draw.done = false;
    draw.color = g_defaultColor;
}
