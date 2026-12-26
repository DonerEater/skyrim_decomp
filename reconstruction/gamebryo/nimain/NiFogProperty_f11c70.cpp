// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0xf11c70 NiFogProperty_f11c70::IsEqual
// Adapted bodies: none
#include "NiFogProperty_f11c70.h"

// Compares two fog properties for equality across base state, flags, depth, color, and extra floats.
bool NiFogProperty_f11c70::IsEqual(const NiFogProperty_f11c70* a_other) const
{
    if (!NiProperty_f11c70::IsEqual(a_other)) {
        return false;
    }
    if (a_other->GetFog() != GetFog()) {
        return false;
    }
    if (depth != a_other->depth) {
        return false;
    }
    if (a_other->GetFogFunction() != GetFogFunction()) {
        return false;
    }
    if (colorR != a_other->colorR) {
        return false;
    }
    if (colorG != a_other->colorG) {
        return false;
    }
    if (colorB != a_other->colorB) {
        return false;
    }
    if (unk44 != a_other->unk44) {
        return false;
    }
    if (unk48 != a_other->unk48) {
        return false;
    }
    if (unk4C != a_other->unk4C) {
        return false;
    }
    return true;
}
