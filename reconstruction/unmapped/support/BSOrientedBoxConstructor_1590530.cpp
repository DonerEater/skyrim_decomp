// Source exposure: mixed (partial views of or names from gamebryo/nimain/NiPoint3.h, labelled there; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; declarations from unmapped/support/BSBoxConstructor_1572990.h and unmapped/support/FreeFunction_1593c70.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSOrientedBoxConstructor_1590530::Function1590530.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1590530 BSOrientedBoxConstructor_1590530::Function1590530
// CI hash: 0x1590530 ?Function1590530@BSOrientedBoxConstructor_1590530@@UEBA_NAEAUCornerPoints_1590530@@PEAXAEAUEdgeFlags_1590530@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_4_f2.cpp:173
// Adapted bodies: BSOrientedBoxConstructor_1590530::Function1590530, from src/f4staging/f4blk_141d00000_4_f2.cpp (0x141d04cf0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSOrientedBoxConstructor_1590530.h"

// Builds the sixteen corner points of a box of the given half width and height along the line from start to end, and one flag
// for each; returns true.
bool BSOrientedBoxConstructor_1590530::Function1590530(CornerPoints_1590530& points, void*, EdgeFlags_1590530& edges) const
{
    NiPoint3_1590530 up(0.0f, 0.0f, 1.0f);
    NiPoint3_1590530 side = (start - end).cross(up);
    // NOTE: original zeroes z although the cross product with the up axis already gives zero; it states that the side is level.
    side.z = 0.0f;
    side.unitize();
    side = side * halfWidth;
    NiPoint3_1590530 lift(0.0f, 0.0f, height);
    ResizeArray_1593c70(&points, kPointCount);
    edges.Resize(kPointCount);
    std::uint32_t corner = 0;
    points[corner++] = start + side + lift;
    points[corner++] = end + side + lift;
    points[corner++] = end - side + lift;
    points[corner++] = start - side + lift;
    points[corner++] = points[0];
    points[corner++] = start + side;
    points[corner++] = start - side;
    points[corner++] = end - side;
    points[corner++] = end + side;
    points[corner++] = points[5];
    points[corner++] = points[3];
    points[corner++] = points[6];
    points[corner++] = points[1];
    points[corner++] = points[8];
    points[corner++] = points[2];
    points[corner++] = points[7];
    edges[0] = true;
    edges[1] = true;
    edges[2] = true;
    edges[3] = true;
    edges[4] = true;
    edges[5] = true;
    edges[6] = true;
    edges[7] = true;
    edges[8] = true;
    edges[9] = false;
    edges[10] = true;
    edges[11] = false;
    edges[12] = true;
    edges[13] = false;
    edges[14] = true;
    edges[15] = false;
    return true;
}
