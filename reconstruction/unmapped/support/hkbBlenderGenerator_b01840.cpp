// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through bshavok/hkbBlenderGenerator.h, bshavok/hkbBlenderGeneratorChild_b01230.h, bshavok/hkQsTransform.h and hkbContext_b01df0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb01840 hkbBlenderGenerator_b01840::Functionb01840
// CI hash: 0xb01840 ?Functionb01840@hkbBlenderGenerator_b01840@@UEAAXPEAVNodeVisitorb01840@@@Z
// Adapted bodies: none.
#include "hkbBlenderGenerator_b01840.h"

// Calls slot 00 of a_visitor with this node, then slot 03 of every child with a_visitor (guess: a walk of the graph).
void hkbBlenderGenerator_b01840::Functionb01840(NodeVisitorb01840* a_visitor)
{
    a_visitor->Vfunc00(this);
    const std::int32_t count = children._size;
    for (std::int32_t i = 0; i < count; ++i) {
        hkbBlenderGeneratorChild* const child = children._data[i];
        child->Vfunc03(a_visitor);
    }
}
