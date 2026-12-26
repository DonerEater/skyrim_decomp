// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through BSBezierCurve_1574590.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1574590 BSBezierCurve::GetPosition
// CI hash: 0x1574590 ?GetPosition@BSBezierCurve@@QEBA?AVNiPoint3@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_7_o2_mnipoint3copy-nipoint3ops-nipoint3.cpp:34 BSBezierCurve::GetPosition (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_7_f4.cpp:174 BSBezierCurve::GenerateDebugGeometry (CC0-1.0)
// Adapted bodies: BSBezierCurve::GetPosition, BSBezierCurve::GetBernsteinValue
// result, i: GUESS(low)
#include "BSBezierCurve_1574590.h"

// Gives the point of the curve at a time between 0 and 1.
NiPoint3 BSBezierCurve::GetPosition(float a_time) const
{
    NiPoint3 result = g_zeroPoint331c458;
    for (std::uint32_t i = 0; i < points.size; ++i) {
        result += points[i] * GetBernsteinValue(points.size - 1, i, a_time);
    }
    return result;
}
