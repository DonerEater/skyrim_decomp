// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/Nurbs_cb7b90.h, labelled there).
// Code origin: adapted from the sibling decompilation; adapted bodies: Nurbs_cb7b90::CurvePoint.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcb3070 Nurbs_cb7b90::CurvePoint
// CI hash: 0xcb3070 ?CurvePoint@Nurbs_cb7b90@@SA?AVPoint@1@HHAEBU?$ArrayView_cb7b90@M@@AEBU?$ArrayView_cb7b90@VPoint@Nurbs_cb7b90@@@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_1_o2.cpp:103
// Adapted bodies: Nurbs_cb7b90::CurvePoint, from src/f4staging/f4blk_141fc0000_1_o2.cpp (0x141fc1d90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Nurbs_cb7b90_cb3070.h.
#include "Nurbs_cb7b90_cb3070.h"

// Adds up the control points around u, each weighted with its basis function.
Nurbs_cb7b90::Point Nurbs_cb7b90::CurvePoint(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                                             float u)
{
    float N[4];
    int   span = FindSpan(n, p, u, U);
    BasisFuns(span, u, p, U, N);
    Point C = Scaled_cb83b0(N[0], P[span - p]);
    for (int i = 1; i <= p; ++i) {
        C += Scaled_cb83b0(N[i], P[span - p + i]);
    }
    return C;
}
