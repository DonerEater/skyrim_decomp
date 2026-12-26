// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkHingeConstraintCinfo_109fe20.h, the sources that header names).
// Code origin: original reconstruction from the pinned image listing; written as a twin of 0x10b9670 (bshavok/hkRagdollConstraintCinfo_10b9670), only the constraint classes differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApplyScale: SYMBOLS(tesv-2013-map)
// hkBallAndSocketConstraintCinfo_10b5ab0, hkpBallAndSocketConstraintData_10b5ab0: EXE_RTTI STANDIN; partial views, only what the function reads
// hkVector4_109fe20, Mul, hkConstraintCinfo, hkpConstraintData: from hkHingeConstraintCinfo_109fe20.h and the header it includes, which label them
// unk18, pivotInA, pivotInB, unk50, a_scale, a_data: GUESS(low)
// Adapted bodies: ApplyScale, from its twin 0x10b9670 (bshavok/hkRagdollConstraintCinfo_10b9670)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkHingeConstraintCinfo_109fe20.h"

// The merged hkpBallAndSocketConstraintData headers keep the pivots as plain float arrays, which cannot be multiplied as vectors.
class hkpBallAndSocketConstraintData_10b5ab0 : public hkpConstraintData
{
public:
    std::uint64_t     unk18[3];  // 18
    hkVector4_109fe20 pivotInA;  // 30
    hkVector4_109fe20 pivotInB;  // 40
    std::uint64_t     unk50[4];  // 50
};
static_assert(offsetof(hkpBallAndSocketConstraintData_10b5ab0, pivotInA) == 0x30, "pivotInA offset");
static_assert(offsetof(hkpBallAndSocketConstraintData_10b5ab0, pivotInB) == 0x40, "pivotInB offset");

// The merged hkBallAndSocketConstraintCinfo headers have no ApplyScale, and their base classes differ from the ones included here.
struct hkBallAndSocketConstraintCinfo_10b5ab0 : public hkConstraintCinfo
{
    // Scales the pivot points of a ball and socket constraint in both bodies.
    static void ApplyScale(float a_scale, hkpConstraintData* a_data);  // compared: 0x10b5ab0
};
