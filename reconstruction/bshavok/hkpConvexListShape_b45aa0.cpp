// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45aa0 hkpConvexListShape::SetChildren
// CI hash: 0xb45aa0 ?SetChildren@hkpConvexListShape@@QEAAXPEBQEAVhkpConvexShape@@H@Z
// Adapted bodies: none
#include "hkpConvexListShape_b45aa0.h"

// Takes a copy of the list, keeps every child alive, and takes the radius of the first.
void hkpConvexListShape::SetChildren(hkpConvexShape* const* a_children, std::int32_t a_count)
{
    children.SetSize(a_count);
    radius = a_children[0]->radius;
    for (std::int32_t i = 0; i < a_count; i++) {
        children._data[i] = a_children[i];
        a_children[i]->AddReference();
    }
}
