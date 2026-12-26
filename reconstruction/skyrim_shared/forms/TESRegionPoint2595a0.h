// Source exposure: mixed (pinned image listing; sibling source; CrashLogger PDB names).
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TESRegionPoint2595a0::GetDistanceSquared, treated as adapted: shaped like TESRegionPoint::SquaredDistanceTo in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004e0000_od.cpp:1011
// SPDX-License-Identifier: CC0-1.0
// TESRegionPoint2595a0, TESRegionPoint2595a0::GetDistanceSquared: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y: GUESS(low); declared in unmapped/support/Obj259560.h
#pragma once

#include "../../unmapped/support/Obj259560.h"

// Obj259560 is the same point under the name its distance function has: x and y are its members.
class TESRegionPoint2595a0 : public Obj259560
{
public:
    float GetDistanceSquared(const TESRegionPoint2595a0* other) const;
};
