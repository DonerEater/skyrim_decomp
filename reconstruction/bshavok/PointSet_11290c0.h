// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointSet_11290c0, Function11290c0, points, Cross, Dot3, RotateLeft, RotateRight, a_first, a_second, a_third, a_normal, a_left, a_right, a_vector, products, sum, result: GUESS(low)
// g_signBits1864da0: from bshavok/hkVectorNf_c46050.h, labelled there; hkVector4f: from bshavok/hkMatrix3f_aab170.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:114 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00dc0000_od_o2_gs_nood_nogs_variant.cpp:173 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bshavok/hkVectorNf_c46050.h"

// Points that triangles are made of.
class PointSet_11290c0
{
public:
    // The normal of the plane through the origin and two points, turned so that the third point is behind it.
    void Function11290c0(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third, hkVector4f& a_normal) const;  // compared: 0x11290c0

    const hkVector4f* points;  // 00
};
