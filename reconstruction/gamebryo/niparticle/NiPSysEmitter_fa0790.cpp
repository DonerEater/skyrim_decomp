// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa0790 NiPSysEmitter::NiPSysEmitter
// CI hash: 0xfa0790 ??0NiPSysEmitter@@QEAA@PEBDW4ORDER@@MMMMMMAEBUNiColorA@@MMMM@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysEmitter_fa0790.h"

// Stores the emission settings; half of the emitter's own speed goes to the particles.
NiPSysEmitter::NiPSysEmitter(const char* a_name, ORDER a_order, float a_speed, float a_speedVariance, float a_declination,
    float a_declinationVariance, float a_planarAngle, float a_planarAngleVariance, const NiColorA& a_initialColor,
    float a_initialRadius, float a_lifeSpan, float a_lifeSpanVariance, float a_radiusVariance) :
    NiPSysModifier(BSFixedString(a_name), a_order),
    speedToInherit(0.5f),
    speed(a_speed),
    speedVariance(a_speedVariance),
    declination(a_declination),
    declinationVariance(a_declinationVariance),
    planarAngle(a_planarAngle),
    planarAngleVariance(a_planarAngleVariance),
    initialColor(a_initialColor),
    initialRadius(a_initialRadius),
    radiusVariance(a_radiusVariance),
    lifeSpan(a_lifeSpan),
    lifeSpanVariance(a_lifeSpanVariance),
    unk6C(1.0f)
{
}
