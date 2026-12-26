// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers; sibling symbol maps through the included headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2.cpp:196
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_util.cpp:3550
// BSTSingletonExplicit, BSPathing, FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ: EXE_RTTI STANDIN; partial views
// BSRandom, BSRandom::Float, defaultFilter, maxDeltaUp, maxDeltaDown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RandomGenerator, RandomGenerator::GetSingleton: GUESS(low); the names the units PointTree_1006bd0 and BSNavmesh_11e2ed0 use
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// g_pathing31ec8d8, kAllNumbers, generator, number, a_min, a_max, a_limit: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the name most merged units give this global
// BSNavmesh and its method 0x11e43d0: from NavMesh_4bc2b0.h; NiPoint3: from bsscript/Actor_6c5220.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMesh_4bc2b0.h"
#include "../../bsscript/Actor_6c5220.h"

class RandomGenerator
{
public:
    // The generator that the whole game shares.
    static RandomGenerator* GetSingleton();  // callee at 0x1ea850

    // A random number up to the limit.
    std::uint32_t GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

namespace BSRandom
{
    // How many different numbers the generator can give.
    constexpr float kAllNumbers = 4294967296.0f;

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        RandomGenerator* const generator = RandomGenerator::GetSingleton();
        const std::uint32_t    number = generator->GetRandomNumber(0xFFFFFFFF);
        return number / kAllNumbers * (a_max - a_min) + a_min;
    }
}

// Decides which triangles a search may return.
struct FindTriangleForLocationFilter
{
    virtual ~FindTriangleForLocationFilter();  // 00
};

struct FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};

// Marks a class that has one object.
template <class T>
struct BSTSingletonExplicit
{
};

class BSPathing : public BSTSingletonExplicit<BSPathing>
{
public:
    virtual ~BSPathing();  // 00

    FindTriangleForLocationFilterCheckDeltaZ defaultFilter;  // 08
};

extern BSPathing*     g_pathing31ec8d8;     // data at 0x31ec8d8
extern const NiPoint3 g_zeroPoint331c458;   // data at 0x331c458

