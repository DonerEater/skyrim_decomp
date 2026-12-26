// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8ef40 (reconstruction/unmapped/support/FreeFunction_f8ef40.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xf953c0 Functionf953c0
// CI hash: 0xf953c0 ?Functionf953c0@@YAXMPEBUCurvef953c0@@PEBXPEAUPointf8ef40@@@Z
// Adapted bodies: the compared body, from its twin 0xf8ef40 (reconstruction/unmapped/support/FreeFunction_f8ef40.cpp)
#include "FreeFunction_f953c0.h"

// Evaluates the cubic curve at a_time; all three coordinates are computed before the first is stored.
void Functionf953c0(float a_time, const Curvef953c0* a_curve, const void*, Pointf8ef40* a_result)
{
    const Pointf8ef40& a = a_curve->cubic;
    const Pointf8ef40& b = a_curve->quadratic;
    const Pointf8ef40& c = a_curve->linear;
    const Pointf8ef40& d = a_curve->origin;
    const float x = ((a_time * a.x + b.x) * a_time + c.x) * a_time + d.x;
    const float y = ((a_time * a.y + b.y) * a_time + c.y) * a_time + d.y;
    const float z = ((a_time * a.z + b.z) * a_time + c.z) * a_time + d.z;
    a_result->z = z;
    a_result->x = x;
    a_result->y = y;
}
