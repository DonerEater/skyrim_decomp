// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x448100 BGSAIWorldLocationRefRadius::GetRefDistanceSqFrom
// CI hash: 0x448100 ?GetRefDistanceSqFrom@BGSAIWorldLocationRefRadius@@UEBAMPEBVTESObjectREFR@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_8_f4.cpp:325 BGSAIWorldLocationPrimitive::GetRefDistanceSqFrom (CC0-1.0)
// Adapted bodies: BGSAIWorldLocationRefRadius::GetRefDistanceSqFrom from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BGSAIWorldLocationRefRadius_448100.h"

#include <cfloat>

// The squared distance between the middle of the location and a reference; the largest float when there is none to measure.
float BGSAIWorldLocationRefRadius::GetRefDistanceSqFrom(const TESObjectREFR* a_ref) const
{
    float distanceSq = FLT_MAX;
    ObjectRefHandlePtr center(hRef);
    if (center && IsRefMeasurable(a_ref)) {
        distanceSq = center->data.location.GetSquaredDistance(a_ref->data.location);
    }
    return distanceSq;
}
