// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x519970 BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D
// CI hash: 0x519970 ?CheckNodeIntersectsViewFrustum2D@BGSTerrainNode_519970@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_6_o2.cpp:1002
// Adapted bodies: BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D, from src/f4staging/f4blk_1407c0000_6_o2.cpp (0x1407c6f30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSTerrainNode_519970.h"

// Report whether the node's square passes the four edge tests against the view frustum corners.
bool BGSTerrainNode_519970::CheckNodeIntersectsViewFrustum2D()
{
    const int cellCount = (uiNodeState >> 21) & 0x3FC;
    const float side = static_cast<float>(cellCount * 4096);
    const float x = static_cast<float>(sBaseCellX * 4096);
    const float y = static_cast<float>(sBaseCellY * 4096);
    const NiPoint2_519970 corners[4] = {
        NiPoint2_519970(x, y),
        NiPoint2_519970(x, y + side),
        NiPoint2_519970(x + side, y),
        NiPoint2_519970(x + side, y + side),
    };
    const NiPoint2_519970* view = pManager->viewFrustumCorners;
    if (CheckBoxOnPositiveSideOfLine(view[2], view[0], corners)) {
        return false;
    }
    if (CheckBoxOnPositiveSideOfLine(view[1], view[0], corners)) {
        return false;
    }
    if (CheckBoxOnPositiveSideOfLine(view[3], view[1], corners)) {
        return false;
    }
    if (CheckBoxOnPositiveSideOfLine(view[2], view[3], corners)) {
        return false;
    }
    return true;
}
