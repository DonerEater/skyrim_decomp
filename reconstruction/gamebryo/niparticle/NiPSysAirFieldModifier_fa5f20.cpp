// Source exposure: mixed (the pinned image listing and its RTTI; member names from a sibling symbol file (fo4-pdb); community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the fallback follows the matched 0xfb0b70 (reconstruction/gamebryo/niparticle/NiPSysGravityFieldModifier_fb0b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa5f20 NiPSysAirFieldModifier::SetPoint60
// CI hash: 0xfa5f20 ?SetPoint60@NiPSysAirFieldModifier@@QEAAXAEBVNiPoint3@@@Z
// Adapted bodies: the fallback, from the matched 0xfb0b70 (reconstruction/gamebryo/niparticle/NiPSysGravityFieldModifier_fb0b70.cpp)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiPSysAirFieldModifier_fa5f20.h"

// Sets the direction and its unit vector; a direction without length falls back to the default one.
void NiPSysAirFieldModifier::SetPoint60(const NiPoint3& a_value)
{
    direction = a_value;
    NiPoint3& unit = unitDirection;
    unit = a_value;
    UnitizePoint(&unit);
    if (unit.x == g_niPointZero.x && unit.y == g_niPointZero.y && unit.z == g_niPointZero.z) {
        unit = g_defaultDirection;
    }
}
