// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SubdivideQuadCurve_e234d0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe234d0 SubdivideQuadCurve_e234d0
// CI hash: 0xe234d0 ??$SubdivideQuadCurve_e234d0@UQuadCoordType_e234d0@@@@YAXMMMMMMMPEAUQuadCoordType_e234d0@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142390000_6_o2.cpp:277
// Adapted bodies: SubdivideQuadCurve_e234d0.
#include "QuadCoordType_e234d0.h"

// Writes the part before t to c1 and the part after it to c2.
template <class CurveType>
void SubdivideQuadCurve_e234d0(float x1, float y1, float x2, float y2, float x3, float y3, float t, CurveType* c1, CurveType* c2)
{
    float x12 = x1 + t * (x2 - x1);
    float y12 = y1 + t * (y2 - y1);
    float x23 = x2 + t * (x3 - x2);
    float y23 = y2 + t * (y3 - y2);
    float x123 = x12 + t * (x23 - x12);
    float y123 = y12 + t * (y23 - y12);

    c1->x1 = x1;
    c1->y1 = y1;
    c1->x2 = x12;
    c1->y2 = y12;
    c1->x3 = x123;
    c1->y3 = y123;
    c2->x1 = x123;
    c2->y1 = y123;
    c2->x2 = x23;
    c2->y2 = y23;
    c2->x3 = x3;
    c2->y3 = y3;
}

template void SubdivideQuadCurve_e234d0<QuadCoordType_e234d0>(float, float, float, float, float, float, float, QuadCoordType_e234d0*, QuadCoordType_e234d0*);
