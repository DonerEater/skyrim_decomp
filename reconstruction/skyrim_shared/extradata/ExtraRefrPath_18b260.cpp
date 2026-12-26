// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from reconstruction/unmapped/support/ExtraRefrPath_18bf80.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe gives a longer test of the last parameter against zero.
// 0x18b260 ExtraRefrPath::Setup
// CI hash: 0x18b260 ?Setup@ExtraRefrPath@@QEAAXAEBURefrPathVec3@@000MM@Z
// Adapted bodies: none
// delta (local name): GUESS(low)
#include "ExtraRefrPath_18b260.h"

// Stores the two points and the start angles, and as the last vector the start angles plus the wrapped difference to
// the end angles. vec1C and vec40 take the global point. Stores a_val58, stores a_val5C or the largest float when it is
// zero, and clears val60 and field64.
void ExtraRefrPath::Setup(const RefrPathVec3& a_startPoint, const RefrPathVec3& a_startAngles, const RefrPathVec3& a_endPoint,
    const RefrPathVec3& a_endAngles, float a_val58, float a_val5C)
{
    vec10 = a_startPoint;
    vec1C = g_point331c458;
    vec28 = a_startAngles;
    vec34 = a_endPoint;
    vec40 = g_point331c458;

    RefrPathVec3 delta;
    delta.x = a_endAngles.x - a_startAngles.x;
    delta.y = a_endAngles.y - a_startAngles.y;
    delta.z = a_endAngles.z - a_startAngles.z;
    WrapRefrPathAngle(delta.x);
    WrapRefrPathAngle(delta.y);
    WrapRefrPathAngle(delta.z);
    vec4C = vec28;
    vec4C += delta;

    val58 = a_val58;
    val5C = a_val5C != 0.0f ? a_val5C : kDefaultRefrPathValue;
    val60 = 0.0f;
    field64 = 0;
}
