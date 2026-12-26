// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers through hkpAllCdPointCollector_3ffbe0.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpSymmetricAgentFlipCollector: EXE_RTTI
// AddCdPoint, hkpCdPoint, contact, unweldedNormal, cdBodyA, cdBodyB, hkpCdBody: CRASHLOGGER_PDB(59818@2026.10.24)
// g_signBitsXyz18ea790, collector, flipped, SetAddMul, SetNegatedXyz, SplatW, a_point, a_out, a_start, a_step, a_factor, a_value: GUESS(low)
#pragma once

#include <intrin.h>

#include "hkpAllCdPointCollector_3ffbe0.h"

class hkpCdBody;

// The sign bit in the first three places.
extern const __m128 g_signBitsXyz18ea790;

// One contact between two bodies.
struct hkpCdPoint
{
    hkContactPoint_3ffbe0 contact;         // 00
    hkVector4             unweldedNormal;  // 20
    const hkpCdBody*      cdBodyA;         // 30
    const hkpCdBody*      cdBodyB;         // 38
};
static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint size");

// Hands each contact on with the two bodies swapped.
class hkpSymmetricAgentFlipCollector : public hkpCdPointCollector_3ffbe0
{
public:
    ~hkpSymmetricAgentFlipCollector() override;           // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, compared: 0xcc3930

    hkpCdPointCollector_3ffbe0* collector;  // 10
};
static_assert(sizeof(hkpSymmetricAgentFlipCollector) == 0x18, "hkpSymmetricAgentFlipCollector size");
