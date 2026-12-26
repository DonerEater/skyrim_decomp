// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FreeBin_1192510::VisitUnused.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1192510 FreeBin_1192510::VisitUnused
// CI hash: 0x1192510 ?VisitUnused@FreeBin_1192510@@QEBAXPEAVSegVisitor_1192510@@_KI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_o2.cpp:129
// Adapted bodies: FreeBin_1192510::VisitUnused.
#include "FreeBin_1192510.h"

// Adapted from the sibling decompilation.
void FreeBin_1192510::VisitUnused(SegVisitor_1192510* visitor, std::size_t shift, unsigned cat) const
{
    for (std::size_t i = 0; i < BinSize; ++i)
    {
        visitUnusedNode(listRoots1[i], visitor, shift, cat);
        visitUnusedNode(listRoots2[i], visitor, shift, cat);
        visitUnusedInTree(treeRoots[i], visitor, shift, cat);
    }
}
