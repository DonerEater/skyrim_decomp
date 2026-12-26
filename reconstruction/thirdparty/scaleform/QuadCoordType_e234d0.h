// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SubdivideQuadCurve_e234d0, SubdivideQuadCurve, x1, y1, x2, y2, x3, y3, c1, c2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// QuadCoordType_e234d0, CurveType, t, x12, y12, x23, y23, x123, y123: GUESS(low); splits a quadratic curve in two at t
#pragma once

// The three points of one quadratic curve.
struct QuadCoordType_e234d0
{
    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
    float x3;  // 10
    float y3;  // 14
};

template <class CurveType>
void SubdivideQuadCurve_e234d0(float x1, float y1, float x2, float y2, float x3, float y3, float t, CurveType* c1, CurveType* c2);
