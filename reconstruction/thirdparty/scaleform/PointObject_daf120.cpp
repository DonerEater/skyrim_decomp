// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaf120 PointObject_daf120::GetMember
// Adapted bodies: none
#include "PointObject_daf120.h"

// Works out the distance of the point from the origin when it is asked for its length.
bool PointObject_daf120::GetMember(ScriptEnvironment_daf120* a_environment, const ScriptString_daf120& a_name, GASValue* a_value)
{
    if (a_name == a_environment->context->lengthName) {
        Point_daf120 point;
        GetPoint(a_environment, &point);
        *a_value = GASValue(std::sqrt(point.y * point.y + point.x * point.x));
        return true;
    }
    return ScriptInterface_daf120::GetMember(a_environment, a_name, a_value);
}
