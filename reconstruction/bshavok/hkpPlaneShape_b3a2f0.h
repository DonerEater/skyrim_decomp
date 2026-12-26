// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations and more CrashLogger PDB names through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape, hkpHeightFieldShape: EXE_RTTI; partial, only the slots and members that are used are declared
// a_direction, a_center, a_halfExtents, plane, center, halfExtents, a_type, Dot3, a_left, a_right, product, dot: GUESS(low)
// hkpShapeType, hkpShapeType::kPlane: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpSphereShape.h"
#include "generated/crashlogger_pdb/types/hkpShapeType.h"

class hkpHeightFieldShape : public hkpShape
{
public:
    explicit hkpHeightFieldShape(std::uint32_t a_type) : hkpShape(a_type) {}
    ~hkpHeightFieldShape() override;
};

class hkpPlaneShape : public hkpHeightFieldShape
{
public:
    hkpPlaneShape(const __m128& a_direction, const __m128& a_center, const __m128& a_halfExtents);
    ~hkpPlaneShape() override;

    __m128 plane;        // 20
    __m128 center;       // 30
    __m128 halfExtents;  // 40
};
static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape size");
