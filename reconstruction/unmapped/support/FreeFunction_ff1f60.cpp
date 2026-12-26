// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_ff22e0.h, bscore/BSSimpleList_1c7780.h, bsshader/BSDynamicTriShape_efd640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xff1f60 Functionff1f60
// CI hash: 0xff1f60 ?Functionff1f60@@YAPEAUBSTriShape_ff22e0@@AEBUNiPoint3_ff22e0@@0MMMMPEBUNiColorA_ff22e0@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_f_f2.cpp:9
// Labels: FreeFunction_ff1f60.h.
// Adapted bodies: Functionff1f60, from src/f4staging/f4blk_141cd0000_f_f2.cpp (0x141cdf350) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ff1f60.h"

// Builds a box of 8 vertices and 12 triangles along the segment from start to end with the given widths and heights, without texture coordinates, colors it when a
// color is given (one alone serves both ends), attaches a new effect property when one is made and stores it, or null, as the box's second property.
BSTriShape_ff22e0* Functionff1f60(const NiPoint3_ff22e0& end, const NiPoint3_ff22e0& start, float left, float right, float top, float bottom,
                                  const NiColorA_ff22e0* endColor, const NiColorA_ff22e0* startColor)
{
    const NiPoint3_ff22e0 up(0, 0, 1);
    NiPoint3_ff22e0 side = (end - start).cross(up);
    side.z = 0;
    side.normalize();
    NiPoint3_ff22e0 leftOffset = side * left;
    NiPoint3_ff22e0 rightOffset = side * -right;
    const NiPoint3_ff22e0 upperOffset(0, 0, top);
    const NiPoint3_ff22e0 lowerOffset(0, 0, -bottom);
    NiPoint3_ff22e0 vertices[8];
    vertices[0] = start + rightOffset + upperOffset;
    vertices[1] = start + leftOffset + upperOffset;
    vertices[2] = start + rightOffset + lowerOffset;
    vertices[3] = start + leftOffset + lowerOffset;
    vertices[4] = end + rightOffset + upperOffset;
    vertices[5] = end + leftOffset + upperOffset;
    vertices[6] = end + rightOffset + lowerOffset;
    vertices[7] = end + leftOffset + lowerOffset;
    NiColorA_ff22e0 colors[8];
    if (endColor || startColor) {
        if (!startColor) {
            startColor = endColor;
        } else if (!endColor) {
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
    std::uint16_t* indices = static_cast<std::uint16_t*>(MemMgrAlloc_cde250(MemMgrInst_369a810, sizeof(g_table_1a6fb60), 0, false));
    std::memcpy(indices, g_table_1a6fb60, sizeof(g_table_1a6fb60));
    BSTriShape_ff22e0* mesh = g_geometryRenderer331d7c0->CreateShape(12, 8, vertices, nullptr, endColor || startColor ? colors : nullptr, indices);
    BSEffectShaderProperty_ff22e0* property = g_geometryRenderer331d7c0->CreateEffectProperty(false);
    if (property) {
        property->Attach(mesh);
    }
    mesh->properties[1] = property;
    return mesh;
}
