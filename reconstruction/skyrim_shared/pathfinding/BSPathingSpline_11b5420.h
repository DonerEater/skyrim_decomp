// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_6_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_e_f2_mnipoint3copy.cpp:11 (names only; CC0-1.0)
// Adapted bodies: none.
// SetKeys, FindPointOnSpline, ApproxLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_start, a_startTangent, a_end, a_endTangent, a_distance, a_forward, a_newParameter, a_point, a_tolerance, a_from, a_to, a_steps: GUESS(low)
// BSPathingSpline, FindTangentAndAccelerationOnSpline, SplineDelta, fOneOverDeltaSqrXYLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// c0, c1, c2, c3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_parameter, a_tangent, a_acceleration: GUESS(low) STANDIN
#pragma once

#include <cfloat>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// A cubic path segment.
class BSPathingSpline
{
public:
    // Starts with every point at the origin and as a segment without a horizontal length.
    BSPathingSpline() :
        c3(g_pointOrigin331c458), c2(g_pointOrigin331c458), c1(g_pointOrigin331c458), c0(g_pointOrigin331c458), SplineDelta(g_pointOrigin331c458),
        fOneOverDeltaSqrXYLength(FLT_MAX)
    {
    }

    // Lays the segment through two points, with the direction it has at each of them.
    void SetKeys(const NiPoint3& a_start, const NiPoint3& a_startTangent, const NiPoint3& a_end, const NiPoint3& a_endTangent);  // callee at 0x190410

    // Finds the place that lies a distance ahead of a parameter; false when the segment ends before.
    bool FindPointOnSpline(float a_parameter, float a_distance, bool a_forward, float& a_newParameter, NiPoint3& a_point, float a_tolerance) const;  // callee at 0x11b52c0; the merged unit of that address has it as a free function on untyped pointers

    // The length between two parameters, measured in a number of straight steps.
    float ApproxLength(float a_from, float a_to, unsigned int a_steps) const;  // callee at 0x11b5560; another merged unit declares it as ComputeArcLength

    void FindTangentAndAccelerationOnSpline(float a_parameter, NiPoint3& a_tangent, NiPoint3& a_acceleration) const;

    NiPoint3 c3;                        // 00
    NiPoint3 c2;                        // 0C
    NiPoint3 c1;                        // 18
    NiPoint3 c0;                        // 24
    NiPoint3 SplineDelta;               // 30
    float    fOneOverDeltaSqrXYLength;  // 3C, FLT_MAX for a segment without a horizontal length
};
static_assert(sizeof(BSPathingSpline) == 0x40, "BSPathingSpline size");
