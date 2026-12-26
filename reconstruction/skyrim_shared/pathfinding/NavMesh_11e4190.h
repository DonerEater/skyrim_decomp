// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community point declarations via gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiPoint3, NiPoint3::operator+, NiPoint3::operator+=, NiPoint3::operator=, g_pointOrigin331c458: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
// NavMesh_11e4190, Random_11e4190, Pathing_11e4190, LocationFilter_11e4190: GUESS(low) STANDIN
// FindRandomLocation_11e4190, FindTriangle_11e2ed0, SnapToTriangle_11e45d0, GetRandom_1ea850, Next_ce44e0, NextRandom, random, g_pathing_31ec8d8, filter, unk00: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The game's random number source.
class Random_11e4190
{
public:
    std::uint32_t Next_ce44e0(std::uint32_t a_limit);
};

Random_11e4190& GetRandom_1ea850();

// A random number below a_limit from the game's source.
inline std::uint32_t NextRandom(std::uint32_t a_limit)
{
    Random_11e4190& random = GetRandom_1ea850();
    return random.Next_ce44e0(a_limit);
}

// guess: decides which triangles a location search may return.
struct LocationFilter_11e4190
{
    std::uint64_t unk00;  // 00
};

// guess: the pathing manager, which holds the default location filter.
class Pathing_11e4190
{
public:
    std::uint64_t          unk00;   // 00
    LocationFilter_11e4190 filter;  // 08
};

extern Pathing_11e4190* g_pathing_31ec8d8;

// A navigation mesh, as far as this function uses it.
class NavMesh_11e4190
{
public:
    virtual ~NavMesh_11e4190();  // 00

    // guess: the triangle under a_location, or 0xFFFF for none.
    std::uint16_t FindTriangle_11e2ed0(const NiPoint3& a_location, LocationFilter_11e4190* a_filter);
    // guess: a_location moved onto the mesh, searching up to a_height.
    NiPoint3 SnapToTriangle_11e45d0(const NiPoint3& a_location, float a_height);

    // Picks a random point of the mesh at a_radius from a_center; false when eight tries found none.
    bool FindRandomLocation_11e4190(const NiPoint3& a_center, float a_radius, NiPoint3& a_out);  // compared: 0x11e4190
};
