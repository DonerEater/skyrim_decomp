// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoseMatchingGenerator: EXE_RTTI
// unkA0, unkB0, unkB4, unkB8, unkBC, unkC0, unkC4, unkC8, unkCA, unkCC, unkCE, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4, unkE8: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBlenderGenerator_b01500.h"

class hkbPoseMatchingGenerator : public hkbBlenderGenerator
{
public:
    hkbPoseMatchingGenerator();
    ~hkbPoseMatchingGenerator() override;

    hkVector4    unkA0;  // A0
    float        unkB0;  // B0
    float        unkB4;  // B4
    float        unkB8;  // B8
    float        unkBC;  // BC
    std::int32_t unkC0;  // C0
    std::int32_t unkC4;  // C4
    std::int16_t unkC8;  // C8
    std::int16_t unkCA;  // CA
    std::int16_t unkCC;  // CC
    std::int16_t unkCE;  // CE
    hkEnum8      unkD0;  // D0
    std::int32_t unkD4;  // D4
    std::int32_t unkD8;  // D8
    float        unkDC;  // DC
    float        unkE0;  // E0
    hkBool       unkE4;  // E4
    void*        unkE8;  // E8
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator size");
