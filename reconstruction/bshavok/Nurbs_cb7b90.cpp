// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Nurbs_cb7b90::CurveDerivs.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb7b90 Nurbs_cb7b90::CurveDerivs
// CI hash: 0xcb7b90 ?CurveDerivs@Nurbs_cb7b90@@SAXHHAEBU?$ArrayView_cb7b90@M@@AEBU?$ArrayView_cb7b90@VPoint@Nurbs_cb7b90@@@@MHQEAVPoint@1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_6_o2.cpp:111
// Adapted bodies: Nurbs_cb7b90::CurveDerivs.
#include "Nurbs_cb7b90.h"

// Evaluates the curve at u and its derivatives up to order d into CK.
void Nurbs_cb7b90::CurveDerivs(int n, int p, const ArrayView_cb7b90<float>& U, const ArrayView_cb7b90<Point>& P,
                               float u, int d, Point* const CK)
{
    int nders = d < p ? d : p;
    for (int k = p + 1; k <= d; k++) {
        CK[k] = Point(0.0f, 0.0f, 0.0f, 0.0f);
    }

    int   span = FindSpan(n, p, u, U);
    float nd[4][4];
    DersBasisFuns(span, u, p, nders, U, nd);

    for (int k = 0; k <= nders; k++) {
        CK[k] = Point(0.0f, 0.0f, 0.0f, 0.0f);
        for (int j = 0; j <= p; j++) {
            CK[k] += Scaled_cb83b0(nd[k][j], P[span - p + j]);
        }
    }
}
