// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkWheelConstraintCinfo, hkpWheelConstraintData: EXE_RTTI
// hkpWheelConstraintData::transforms: GUESS(low); after hkLimitedHingeConstraintCinfo_108f230.h
// hkpWheelConstraintData::SetMinLimit, hkpWheelConstraintData::SetMaxLimit, hkpWheelConstraintData::SetTau, hkpWheelConstraintData::SetDamping: GUESS(low)
// minLimit, maxLimit, tau, damping: GUESS(medium); the values that lie at these places in the atoms of the merged hkpWheelConstraintData_b50af0.h
// unkB0, unkBC, unkC8, a_value: GUESS(low); the members are named by offset
#pragma once

#include "hkConstraintCinfo.h"

class hkpWheelConstraintData : public hkpConstraintData
{
public:
    hkpWheelConstraintData();  // callee at 0xb75170

    void SetMinLimit(float a_value) { minLimit = a_value; }
    void SetMaxLimit(float a_value) { maxLimit = a_value; }
    void SetTau(float a_value) { tau = a_value; }
    void SetDamping(float a_value) { damping = a_value; }

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    std::uint8_t unkB0[4];     // B0
    float        minLimit;     // B4
    float        maxLimit;     // B8
    std::uint8_t unkBC[4];     // BC
    float        tau;          // C0
    float        damping;      // C4
    std::uint8_t unkC8[0xA8];  // C8
};
static_assert(sizeof(hkpWheelConstraintData) == 0x170, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkWheelConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
