// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_1c7780.h, bsshader/BSDynamicTriShape_efd640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xff22e0 Functionff22e0
// CI hash: 0xff22e0 ?Functionff22e0@@YAPEAUBSTriShape_ff22e0@@AEBUNiPoint3_ff22e0@@0MMMMPEBUNiColorA_ff22e0@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_f_f2.cpp:9
// Corner_ff22e0, a_end, a_offset, a_height, base: GUESS(low); the sibling writes the corners out
// Adapted bodies: Functionff22e0, from src/f4staging/f4blk_141cd0000_f_f2.cpp (0x141cdf350) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ff22e0.h"

// One corner of the box: an end of the segment, moved sideways by a_offset and raised by a_height.
inline NiPoint3_ff22e0 Corner_ff22e0(const NiPoint3_ff22e0& a_end, const NiPoint3_ff22e0& a_offset, float a_height)
{
    const NiPoint3_ff22e0 base = a_end + a_offset;
    return NiPoint3_ff22e0(base.x, base.y, base.z + a_height);
}

// Builds a box of 8 vertices and 12 triangles along the segment from start to end with the given widths and heights, colors it when a color is given
// (one alone serves both ends), attaches a new effect property when one is made and stores it, or null, as the box's second property.
BSTriShape_ff22e0* Functionff22e0(const NiPoint3_ff22e0& end, const NiPoint3_ff22e0& start, float left, float right, float top, float bottom,
                                  const NiColorA_ff22e0* endColor, const NiColorA_ff22e0* startColor)
{
    const NiPoint3_ff22e0 up(0, 0, 1);
    NiPoint3_ff22e0 side = (end - start).cross(up);
    side.z = 0;
    side.normalize();
    NiPoint3_ff22e0 leftOffset = side * left;
    NiPoint3_ff22e0 rightOffset = side * -right;
    const float lowerHeight = -bottom;
    NiPoint3_ff22e0 vertices[8];
    vertices[0] = Corner_ff22e0(start, rightOffset, top);
    vertices[1] = Corner_ff22e0(start, leftOffset, top);
    vertices[2] = Corner_ff22e0(start, rightOffset, lowerHeight);
    vertices[3] = Corner_ff22e0(start, leftOffset, lowerHeight);
    vertices[4] = Corner_ff22e0(end, rightOffset, top);
    vertices[5] = Corner_ff22e0(end, leftOffset, top);
    vertices[6] = Corner_ff22e0(end, rightOffset, lowerHeight);
    vertices[7] = Corner_ff22e0(end, leftOffset, lowerHeight);
    NiPoint2_ff22e0 uv[8];
    uv[0] = NiPoint2_ff22e0(0, 0);
    uv[1] = NiPoint2_ff22e0(0, 1);
    uv[2] = NiPoint2_ff22e0(1, 1);
    uv[3] = NiPoint2_ff22e0(1, 0);
    uv[4] = NiPoint2_ff22e0(1, 0);
    uv[5] = NiPoint2_ff22e0(1, 1);
    uv[6] = NiPoint2_ff22e0(0, 1);
    uv[7] = NiPoint2_ff22e0(0, 0);
    NiColorA_ff22e0 colors[8];
    if (endColor || startColor) {
        if (endColor && !startColor) {
            startColor = endColor;
        } else if (!endColor && startColor) {
            endColor = startColor;
        }
        for (int i = 0; i < 4; ++i) {
            colors[i] = *startColor;
        }
        for (int i = 4; i < 8; ++i) {
            colors[i] = *endColor;
        }
    }
    if (MemMgrGuard_369ac98 != 2) {
        MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    std::uint16_t* indices = static_cast<std::uint16_t*>(MemMgrAlloc_cde250(MemMgrInst_369a810, sizeof(g_table_1a6fbb0), 0, false));
    std::memcpy(indices, g_table_1a6fbb0, sizeof(g_table_1a6fbb0));
    BSTriShape_ff22e0* mesh = g_geometryRenderer331d7c0->CreateShape(12, 8, vertices, uv, endColor || startColor ? colors : 0, indices);
    BSEffectShaderProperty_ff22e0* property = g_geometryRenderer331d7c0->CreateEffectProperty(false);
    if (property) {
        property->Attach(mesh);
    }
    mesh->properties[1] = property;
    return mesh;
}
