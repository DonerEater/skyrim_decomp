// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkpSphereShape.h; the Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListShape, hkpShapeContainer: EXE_RTTI; the slots that its bases declare are left to them
// hkReferencedObject::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// maximumRadius, aabbHalfExtents, aabbCenter, useCachedAabb, childShapes: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); its names without the prefixes, its layout moved to this build
// a_collector, a_class, i: GUESS(low)
// g_childPointersName: GUESS(low); a label in the report
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkArray.h"
#include "bshavok/hkpSphereShape.h"

// The label under which the array of child shapes is reported.
extern const char g_childPointersName[];  // data at 0x19eb130

// Partial view: the other slots are not declared.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();  // 00
};

class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer
{
public:
    ~hkpConvexListShape() override;
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02

    float                    maximumRadius;    // 30
    __m128                   aabbHalfExtents;  // 40
    __m128                   aabbCenter;       // 50
    bool                     useCachedAabb;    // 60
    hkArray<hkpConvexShape*> childShapes;      // 68
};
static_assert(offsetof(hkpConvexListShape, childShapes) == 0x68, "childShapes offset");
