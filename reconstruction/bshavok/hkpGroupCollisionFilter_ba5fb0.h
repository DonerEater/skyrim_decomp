// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through hkpCollisionFilter.h; the FNV and Fallout 3 siblings and the CrashLogger PDB through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGroupCollisionFilter: EXE_RTTI
// hkBool, hkBool::hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkBool, hkBool::hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24)
// ungroupedCollide, groupMasks, i: GUESS(low); the names of the members in hkpGroupCollisionFilter_b9c1c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkpCollisionFilter.h"

class hkpGroupCollisionFilter : public hkpCollisionFilter
{
public:
    hkpGroupCollisionFilter();
    ~hkpGroupCollisionFilter() override;

    hkBool        ungroupedCollide;  // 48
    std::uint32_t groupMasks[32];    // 4C
};
static_assert(offsetof(hkpGroupCollisionFilter, groupMasks) == 0x4C, "groupMasks offset");
