// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkaNURBS_cb6eb0::WithinTolerance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb6eb0 hkaNURBS_cb6eb0::WithinTolerance
// CI hash: 0xcb6eb0 ?WithinTolerance@hkaNURBS_cb6eb0@@SA?AVhkBool_cb6eb0@@HHAEBV?$hkArray_cb6eb0@VPoint@hkaNURBS_cb6eb0@@@@AEBV?$hkArray_cb6eb0@M@@H0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_5_o2.cpp:148
// Adapted bodies: hkaNURBS_cb6eb0::WithinTolerance.
#include "hkaNURBS_cb6eb0.h"

// Every sample has to lie near the curve point closest to it.
hkBool_cb6eb0 hkaNURBS_cb6eb0::WithinTolerance(int a_n, int a_degree, const hkArray_cb6eb0<Point>& a_points,
                                               const hkArray_cb6eb0<float>& a_knots, int a_last, const hkArray_cb6eb0<Point>& a_samples,
                                               float a_tolerance)
{
    for (int index = 0; index <= a_last; ++index) {
        Point sample = a_samples[index];
        const float parameter = ClosestPoint(a_n, a_degree, a_knots, a_points, a_samples[index], kMaximumIterations, kRefinementSteps,
                                             kFitTolerance, kFitTolerance);
        Point fitted = CurvePoint(a_n, a_degree, a_knots, a_points, parameter);
        if (Point::Dist(sample, fitted) > a_tolerance) {
            return false;
        }
    }
    return true;
}
