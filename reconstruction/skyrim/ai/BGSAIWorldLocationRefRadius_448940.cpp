// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x448940 BGSAIWorldLocationRefRadius::Allocate
// CI hash: 0x448940 ?Allocate@BGSAIWorldLocationRefRadius@@SAPEAV1@AEBV?$NiPointer@VTESObjectREFR@@@@M@Z
// 0x448a80 BGSAIWorldLocationRefRadius::Allocate
// CI hash: 0x448a80 ?Allocate@BGSAIWorldLocationRefRadius@@SAPEAV1@AEBV?$NiPointer@VTESObjectREFR@@@@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1464
// Adapted bodies: the steps of Allocate with a height, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1700 (CC0-1.0); the steps of Allocate without a height, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_o2.cpp:1464 (CC0-1.0)
#include "BGSAIWorldLocationRefRadius_448940.h"

extern IBSTCreator<IAIWorldLocation>* g_refRadiusCreator31e7770;  // data at 0x31e7770

// The base objects of the two kinds of markers.
extern TESBoundObject* g_markerBase31df270;  // data at 0x31df270
extern TESBoundObject* g_markerBase31df268;  // data at 0x31df268

extern float g_minLocationHeight20a0298;           // data at 0x20a0298
extern float g_markerRadius209f9e0;                // data at 0x209f9e0
extern float g_markerAngleTolerance20a0e50;        // data at 0x20a0e50, in degrees
extern float g_furnitureRadius209f9c8;             // data at 0x209f9c8
extern float g_furnitureAngleTolerance20a0e38;     // data at 0x20a0e38, in degrees
extern float g_minLocationRadius20a0280;           // data at 0x20a0280
extern float g_defaultAngleTolerance20a0e98;       // data at 0x20a0e98, in degrees
extern const float g_radiansPerDegree18121c8;      // data at 0x18121c8

inline float Max(float a_left, float a_right)
{
    return a_left < a_right ? a_right : a_left;
}

// Makes a place around the reference. The radius is the asked one, but not below the smallest one for the kind of reference.
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius)
{
    BGSAIWorldLocationRefRadius* const location = static_cast<BGSAIWorldLocationRefRadius*>(g_refRadiusCreator31e7770->Create());
    location->hRef = a_ref->CreateRefHandle();
    location->fHeight = Max(a_radius, g_minLocationHeight20a0298);
    location->bPreferSoftPathing = true;  // NOTE: a quirk of the original. Every branch below sets it again.
    TESBoundObject* const base = a_ref->objectReference;
    if (base == g_markerBase31df270 || base == g_markerBase31df268) {
        location->fRadius = Max(a_radius, g_markerRadius209f9e0);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_markerAngleTolerance20a0e50;
        location->bPreferSoftPathing = a_radius <= g_markerRadius209f9e0;
    } else if (a_ref->IsFurniture()) {
        location->fRadius = Max(a_radius, g_furnitureRadius209f9c8);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_furnitureAngleTolerance20a0e38;
        location->bPreferSoftPathing = a_radius <= g_furnitureRadius209f9c8;
    } else {
        location->fRadius = Max(a_radius, g_minLocationRadius20a0280);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_defaultAngleTolerance20a0e98;
        location->bPreferSoftPathing = a_radius <= g_minLocationRadius20a0280;
    }
    return location;
}

// The same with a height of its own.
BGSAIWorldLocationRefRadius* BGSAIWorldLocationRefRadius::Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height)
{
    BGSAIWorldLocationRefRadius* const location = static_cast<BGSAIWorldLocationRefRadius*>(g_refRadiusCreator31e7770->Create());
    location->hRef = a_ref->CreateRefHandle();
    location->fHeight = Max(a_height, g_minLocationHeight20a0298);
    location->bPreferSoftPathing = true;  // NOTE: a quirk of the original. Every branch below sets it again.
    TESBoundObject* const base = a_ref->objectReference;
    if (base == g_markerBase31df270 || base == g_markerBase31df268) {
        location->fRadius = Max(a_radius, g_markerRadius209f9e0);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_markerAngleTolerance20a0e50;
        location->bPreferSoftPathing = a_radius <= g_markerRadius209f9e0;
    } else if (a_ref->IsFurniture()) {
        location->fRadius = Max(a_radius, g_furnitureRadius209f9c8);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_furnitureAngleTolerance20a0e38;
        location->bPreferSoftPathing = a_radius <= g_furnitureRadius209f9c8;
    } else {
        location->fRadius = Max(a_radius, g_minLocationRadius20a0280);
        location->fAngleTolerance = g_radiansPerDegree18121c8 * g_defaultAngleTolerance20a0e98;
        location->bPreferSoftPathing = a_radius <= g_minLocationRadius20a0280;
    }
    return location;
}
