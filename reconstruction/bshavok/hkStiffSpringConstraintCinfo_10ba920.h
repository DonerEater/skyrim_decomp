// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStiffSpringConstraintCinfo, hkpStiffSpringConstraintData: EXE_RTTI
// hkpStiffSpringConstraintData::SetLength: GUESS(low)
// length, pivotA, pivotB: GUESS(medium); the values that lie at these places in the atoms of the merged hkpStiffSpringConstraintData_b50a80.h
// unk18, unk50, unk58, a_value: GUESS(low); the members are named by offset
#pragma once

#include "hkConstraintCinfo.h"

class hkpStiffSpringConstraintData : public hkpConstraintData
{
public:
    hkpStiffSpringConstraintData();  // callee at 0xb750b0

    void SetLength(float a_value) { length = a_value; }

    std::uint8_t unk18[0x18];  // 18
    __m128       pivotA;       // 30
    __m128       pivotB;       // 40
    std::uint8_t unk50[4];     // 50
    float        length;       // 54
    std::uint8_t unk58[8];     // 58
};
static_assert(sizeof(hkpStiffSpringConstraintData) == 0x60, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkStiffSpringConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
