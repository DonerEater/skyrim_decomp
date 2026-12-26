// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ClosestPointsOnNavSegments_11fb880.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fb880 ClosestPointsOnNavSegments_11fb880
// CI hash: 0x11fb880 ?ClosestPointsOnNavSegments_11fb880@@YAXAEBUNavPoint3_11fb880@@000AEAMAEAU1@12@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_f2.cpp:173
// Adapted bodies: ClosestPointsOnNavSegments_11fb880, from src/f4staging/f4blk_1424c0000_7_f2.cpp (0x1424c7ba0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11fb880.h"

// Works out the closest points of the lines through a and b and through c and d, limits each parameter to the range 0 to 1 on its own, and writes the parameters to s and t and the points there to firstPoint and secondPoint; when the determinant is below 0.001, s starts as 0 and t as uw over uv when uv is above vv, else vw over vv.
void ClosestPointsOnNavSegments_11fb880(const NavPoint3_11fb880& a, const NavPoint3_11fb880& b, const NavPoint3_11fb880& c, const NavPoint3_11fb880& d,
                                        float& s, NavPoint3_11fb880& firstPoint, float& t, NavPoint3_11fb880& secondPoint)
{
    NavPoint3_11fb880 u = b - a;
    NavPoint3_11fb880 v = d - c;
    NavPoint3_11fb880 w = a - c;
    float uu = u.Dot(u);
    float uv = u.Dot(v);
    float vv = v.Dot(v);
    float uw = u.Dot(w);
    float vw = v.Dot(w);
    float determinant = uu * vv - uv * uv;
    if (determinant < 0.001f) {
        s = 0.0f;
        t = uv > vv ? uw / uv : vw / vv;
    } else {
        float inverse = 1.0f / determinant;
        s = (uv * vw - vv * uw) * inverse;
        t = (uu * vw - uv * uw) * inverse;
    }
    if (s > 1.0f) {
        s = 1.0f;
    } else if (s < 0.0f) {
        s = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    } else if (t < 0.0f) {
        t = 0.0f;
    }
    firstPoint = a + u * s;
    secondPoint = c + v * t;
}
