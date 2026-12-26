// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_ff22e0.h, bscore/BSSimpleList_1c7780.h, bsshader/BSDynamicTriShape_efd640.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionff1f60: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// upperOffset, lowerOffset, g_table_1a6fb60: GUESS(low); names chosen here
// end, start, left, right, top, bottom, endColor, startColor, up, side, leftOffset, rightOffset, i, property, vertices, colors, indices, mesh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// BSTriShape_ff22e0, NiPoint3_ff22e0, NiColorA_ff22e0, BSEffectShaderProperty_ff22e0, cross, normalize, Attach, properties, z: from unmapped/support/FreeFunction_ff22e0.h, labelled there
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: from bscore/BSSimpleList_1c7780.h, labelled there
// g_geometryRenderer331d7c0, CreateShape, CreateEffectProperty: from bsshader/BSDynamicTriShape_efd640.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "unmapped/support/FreeFunction_ff22e0.h"

extern const std::uint16_t g_table_1a6fb60[36];  // presumably the vertex indices of the twelve triangles; not yet defined in this repository

// Builds a box of 8 vertices and 12 triangles along the segment from start to end with the given widths and heights, without texture coordinates, colors it when a
// color is given (one alone serves both ends), attaches a new effect property when one is made and stores it, or null, as the box's second property.
BSTriShape_ff22e0* Functionff1f60(const NiPoint3_ff22e0& end, const NiPoint3_ff22e0& start, float left, float right, float top, float bottom,
                                  const NiColorA_ff22e0* endColor, const NiColorA_ff22e0* startColor);
