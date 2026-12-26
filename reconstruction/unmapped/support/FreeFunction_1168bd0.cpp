// Source exposure: mixed (the pinned image listing; the included header bshavok/hkVector4.h, which draws on CommonLibSSE-NG declarations, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: twin of the merged 0xc93f60 (reconstruction/unmapped/support/FreeFunction_c93f60.cpp), the same code at another place.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1168bd0 MeasureTriangle1168bd0
// CI hash: 0x1168bd0 ?MeasureTriangle1168bd0@@YAXPEBUhkVector4@@PEAUTriangleLengthsc93f60@@@Z
// Adapted bodies: MeasureTriangle1168bd0, from MeasureTrianglec93f60 in reconstruction/unmapped/support/FreeFunction_c93f60.cpp
#include "FreeFunction_1168bd0.h"

// Measures the triangle of the three points: the inverse lengths of its edges and of its normal, and the length of the
// normal, which is the cross product of two edges.
void MeasureTriangle1168bd0(const hkVector4* a_points, TriangleLengthsc93f60* a_out)
{
    // Each edge lies opposite the point with its number.
    hkVector4 edge0;
    SetDifferencec93f60(edge0, a_points[2], a_points[1]);
    hkVector4 edge1;
    SetDifferencec93f60(edge1, a_points[0], a_points[2]);
    hkVector4 edge2;
    SetDifferencec93f60(edge2, a_points[1], a_points[0]);
    hkVector4 normal;
    SetCrossc93f60(normal, edge0, edge1);

    hkVector4 squares;
    SetSquaredLengthsc93f60(squares, edge0, edge1, edge2, normal);
    hkVector4 inverse;
    SetInverseRootsc93f60(inverse, squares);

    a_out->inverseEdges[0] = inverse.quad[0];
    a_out->inverseEdges[1] = inverse.quad[1];
    a_out->inverseEdges[2] = inverse.quad[2];
    a_out->inverseNormal = inverse.quad[3];
    // A squared length times the inverse length is the length.
    a_out->normalLength = squares.quad[3] * inverse.quad[3];
}
