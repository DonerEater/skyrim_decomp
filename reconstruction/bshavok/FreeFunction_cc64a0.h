// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Planecc64a0, Planecc64a0::normal, Planecc64a0::point, ClipDistancecc64a0, ClipResultcc64a0, kAboveLowerEnd, kReachedLowerEnd, kNothingLeft: GUESS(low) STANDIN; the owner is not identified
// a_plane, a_position, a_lower, a_upper: GUESS(low)
// hkVector4: declared in bshavok/hkpCdBody_b3fce0.h
#pragma once

#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A plane through a point.
struct Planecc64a0
{
    hkVector4        normal;  // 00
    const hkVector4* point;   // 10
};

// What became of a range of distances.
enum ClipResultcc64a0 : std::int32_t
{
    kAboveLowerEnd = 1,    // the position is above the lower end
    kReachedLowerEnd = 2,  // the lower end was reached and may have been raised
    kNothingLeft = 4
};

// Narrows the range of allowed distances with the distance of a position from the plane.
ClipResultcc64a0 ClipDistancecc64a0(const Planecc64a0& a_plane, const hkVector4& a_position, float& a_lower, float& a_upper);
