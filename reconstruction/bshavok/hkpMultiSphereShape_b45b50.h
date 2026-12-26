// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations and more CrashLogger PDB names through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiSphereShape: EXE_RTTI; the slots that its bases declare are left to them
// a_spheres, a_numSpheres, numSpheres, spheres, a_buffer, i: GUESS(low)
// hkpShapeType, hkpShapeType::kMultiSphere: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpSphereShape.h"
#include "generated/crashlogger_pdb/types/hkpShapeType.h"

class hkpMultiSphereShape : public hkpSphereRepShape
{
public:
    hkpMultiSphereShape(const __m128* a_spheres, std::int32_t a_numSpheres);
    ~hkpMultiSphereShape() override;
    std::int32_t GetNumCollisionSpheresImpl() override;
    const hkpSphere* GetCollisionSpheresImpl(hkpSphere* a_buffer) override;

    std::int32_t numSpheres;  // 20
    __m128       spheres[8];  // 30
};
static_assert(sizeof(hkpMultiSphereShape) == 0xB0, "hkpMultiSphereShape size");
