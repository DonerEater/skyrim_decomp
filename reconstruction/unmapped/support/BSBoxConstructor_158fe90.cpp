// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; names from unmapped/support/FreeFunction_1593c70.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSBoxConstructor_158fe90::Function158fe90.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x158fe90 BSBoxConstructor_158fe90::Function158fe90
// CI hash: 0x158fe90 ?Function158fe90@BSBoxConstructor_158fe90@@UEBA_NAEAUArray_1593c70@@PEAXAEAUBSTArrayScrap@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_4_o2.cpp:124
// Adapted bodies: BSBoxConstructor_158fe90::Function158fe90, from src/f4staging/f4blk_141d00000_4_o2.cpp (0x141d04580) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSBoxConstructor_158fe90.h"

// Fills 16 corner points of a box of these dimensions around the origin and 16 edge flags, and returns true.
bool BSBoxConstructor_158fe90::Function158fe90(Array_1593c70& points, void*, BSTArrayScrap& edges) const
{
    const float x = dimensions.x * 0.5f;
    const float y = dimensions.y * 0.5f;
    const float z = dimensions.z * 0.5f;
    ResizeArray_1593c70(&points, 16);
    SetSize_158fe90(edges, 16);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[0] = NiPoint3_158fe90(-x, y, z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[1] = NiPoint3_158fe90(x, y, z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[2] = NiPoint3_158fe90(x, -y, z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[3] = NiPoint3_158fe90(-x, -y, z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[4] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[0];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[5] = NiPoint3_158fe90(-x, y, -z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[6] = NiPoint3_158fe90(-x, -y, -z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[7] = NiPoint3_158fe90(x, -y, -z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[8] = NiPoint3_158fe90(x, y, -z);
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[9] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[5];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[10] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[3];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[11] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[6];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[12] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[1];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[13] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[8];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[14] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[2];
    static_cast<NiPoint3_158fe90*>(points.QBuffer())[15] = static_cast<NiPoint3_158fe90*>(points.QBuffer())[7];
    static_cast<bool*>(edges.data)[0] = true;
    static_cast<bool*>(edges.data)[1] = true;
    static_cast<bool*>(edges.data)[2] = true;
    static_cast<bool*>(edges.data)[3] = true;
    static_cast<bool*>(edges.data)[4] = true;
    static_cast<bool*>(edges.data)[5] = true;
    static_cast<bool*>(edges.data)[6] = true;
    static_cast<bool*>(edges.data)[7] = true;
    static_cast<bool*>(edges.data)[8] = true;
    static_cast<bool*>(edges.data)[9] = false;
    static_cast<bool*>(edges.data)[10] = true;
    static_cast<bool*>(edges.data)[11] = false;
    static_cast<bool*>(edges.data)[12] = true;
    static_cast<bool*>(edges.data)[13] = false;
    static_cast<bool*>(edges.data)[14] = true;
    static_cast<bool*>(edges.data)[15] = false;
    return true;
}
