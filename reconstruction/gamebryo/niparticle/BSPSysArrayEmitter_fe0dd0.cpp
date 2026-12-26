// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSPSysArrayEmitter_fe0dd0::BSPSysArrayEmitter_fe0dd0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe0dd0 BSPSysArrayEmitter_fe0dd0::BSPSysArrayEmitter_fe0dd0
// CI hash: 0xfe0dd0 ??0BSPSysArrayEmitter_fe0dd0@@QEAA@PEBDPEAVNiAVObject_fe0dd0@@W4ArrayType@0@MMMMMMUNiColorA_fe0dd0@@MMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_f4.cpp:8
// Adapted bodies: BSPSysArrayEmitter_fe0dd0::BSPSysArrayEmitter_fe0dd0.
#include "BSPSysArrayEmitter_fe0dd0.h"

// Passes the common settings on and then collects the objects.
BSPSysArrayEmitter_fe0dd0::BSPSysArrayEmitter_fe0dd0(const char* a_name, NiAVObject_fe0dd0* a_emitterObject, ArrayType a_type, float a_speed,
                                                     float a_speedVariation, float a_declination, float a_declinationVariation,
                                                     float a_planarAngle, float a_planarAngleVariation, NiColorA_fe0dd0 a_initialColor,
                                                     float a_radius, float a_radiusVariation, float a_lifespan, float a_lifespanVariation)
    : NiPSysVolumeEmitter_fe0dd0(a_name, a_emitterObject, a_speed, a_speedVariation, a_declination, a_declinationVariation, a_planarAngle,
                                 a_planarAngleVariation, a_initialColor, a_radius, a_radiusVariation, a_lifespan, a_lifespanVariation),
      arrayType(a_type),
      objects(0, 1)
{
    SetupArray();
}
