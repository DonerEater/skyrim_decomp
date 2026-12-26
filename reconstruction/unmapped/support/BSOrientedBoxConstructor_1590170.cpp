// Source exposure: mixed (names and declarations from the sibling decompilation; the image's run-time type information; the pinned image listing; names from unmapped/support/FreeFunction_1593c70.h and unmapped/wrappers/BSTArrayResizeConstruct.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSOrientedBoxConstructor_1590170::Function1590170.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1590170 BSOrientedBoxConstructor_1590170::Function1590170
// CI hash: 0x1590170 ?Function1590170@BSOrientedBoxConstructor_1590170@@UEBA_NAEAUArray_1593c70@@PEAXAEAUBSTArrayScrap@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_4_f2.cpp:9
// Adapted bodies: BSOrientedBoxConstructor_1590170::Function1590170, from src/f4staging/f4blk_141d00000_4_f2.cpp (0x141d048a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSOrientedBoxConstructor_1590170.h"

// Fills the 8 corner points of a box that runs from start to end and the 36 indices of its triangles, and returns true.
bool BSOrientedBoxConstructor_1590170::Function1590170(Array_1593c70& points, void*, BSTArrayScrap& indices) const
{
    ResizeArray_1593c70(&points, 8);
    SetSize_1590170(indices, 36);
    NiPoint3_1590170 up(0.0f, 0.0f, 1.0f);
    NiPoint3_1590170 side = (start - end).cross(up);
    side.z = 0.0f;
    side.unitize();
    side = side * halfWidth;
    NiPoint3_1590170 lift(0.0f, 0.0f, height);
    static_cast<NiPoint3_1590170*>(points.QBuffer())[0] = end - side + lift;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[1] = end + side + lift;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[2] = end - side;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[3] = end + side;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[4] = start - side + lift;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[5] = start + side + lift;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[6] = start - side;
    static_cast<NiPoint3_1590170*>(points.QBuffer())[7] = start + side;
    static_cast<std::uint16_t*>(indices.data)[0] = 4;
    static_cast<std::uint16_t*>(indices.data)[1] = 6;
    static_cast<std::uint16_t*>(indices.data)[2] = 0;
    static_cast<std::uint16_t*>(indices.data)[3] = 0;
    static_cast<std::uint16_t*>(indices.data)[4] = 6;
    static_cast<std::uint16_t*>(indices.data)[5] = 2;
    static_cast<std::uint16_t*>(indices.data)[6] = 1;
    static_cast<std::uint16_t*>(indices.data)[7] = 3;
    static_cast<std::uint16_t*>(indices.data)[8] = 5;
    static_cast<std::uint16_t*>(indices.data)[9] = 5;
    static_cast<std::uint16_t*>(indices.data)[10] = 3;
    static_cast<std::uint16_t*>(indices.data)[11] = 7;
    static_cast<std::uint16_t*>(indices.data)[12] = 5;
    static_cast<std::uint16_t*>(indices.data)[13] = 7;
    static_cast<std::uint16_t*>(indices.data)[14] = 4;
    static_cast<std::uint16_t*>(indices.data)[15] = 4;
    static_cast<std::uint16_t*>(indices.data)[16] = 7;
    static_cast<std::uint16_t*>(indices.data)[17] = 6;
    static_cast<std::uint16_t*>(indices.data)[18] = 0;
    static_cast<std::uint16_t*>(indices.data)[19] = 2;
    static_cast<std::uint16_t*>(indices.data)[20] = 1;
    static_cast<std::uint16_t*>(indices.data)[21] = 1;
    static_cast<std::uint16_t*>(indices.data)[22] = 2;
    static_cast<std::uint16_t*>(indices.data)[23] = 3;
    static_cast<std::uint16_t*>(indices.data)[24] = 5;
    static_cast<std::uint16_t*>(indices.data)[25] = 4;
    static_cast<std::uint16_t*>(indices.data)[26] = 1;
    static_cast<std::uint16_t*>(indices.data)[27] = 1;
    static_cast<std::uint16_t*>(indices.data)[28] = 4;
    static_cast<std::uint16_t*>(indices.data)[29] = 0;
    static_cast<std::uint16_t*>(indices.data)[30] = 6;
    static_cast<std::uint16_t*>(indices.data)[31] = 7;
    static_cast<std::uint16_t*>(indices.data)[32] = 2;
    static_cast<std::uint16_t*>(indices.data)[33] = 2;
    static_cast<std::uint16_t*>(indices.data)[34] = 7;
    static_cast<std::uint16_t*>(indices.data)[35] = 3;
    return true;
}
