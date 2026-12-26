// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPrismaticConstraintCinfo, hkpPrismaticConstraintData: EXE_RTTI
// hkpPrismaticConstraintData::transforms: GUESS(low); after hkLimitedHingeConstraintCinfo_108f230.h
// hkpPrismaticConstraintData::SetMotor: GUESS(low); after hkPrismaticConstraintCinfo_1092860.h
// hkpPrismaticConstraintData::SetMaxLimit, hkpPrismaticConstraintData::SetMinLimit, hkpPrismaticConstraintData::SetMaxFrictionForce: GUESS(low)
// maxLimit, minLimit, maxFrictionForce, motor, motorEnabled: GUESS(medium); the values that lie at these places in the atoms of the merged hkpPrismaticConstraintData_b50920.h
// unkB0, unkB3, unkC8, unkD0, unkE8, a_motor, a_value: GUESS(low); the members are named by offset
#pragma once

#include "hkConstraintCinfo.h"

// The same layout as in the merged hkPrismaticConstraintCinfo_1092860.h, with names for the members set here.
class hkpPrismaticConstraintData : public hkpConstraintData
{
public:
    hkpPrismaticConstraintData();  // callee at 0xb4f760

    void SetMotor(hkpConstraintMotor* a_motor);  // callee at 0xb4fdb0, compared as Ownerb4fdb0::Functionb4fdb0

    void SetMaxLimit(float a_value) { maxLimit = a_value; }
    void SetMinLimit(float a_value) { minLimit = a_value; }
    void SetMaxFrictionForce(float a_value) { maxFrictionForce = a_value; }

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    std::uint8_t        unkB0[2];          // B0
    bool                motorEnabled;      // B2
    std::uint8_t        unkB3[0xD];        // B3
    hkpConstraintMotor* motor;             // C0
    std::uint8_t        unkC8[4];          // C8
    float               maxFrictionForce;  // CC
    std::uint8_t        unkD0[0x10];       // D0
    float               minLimit;          // E0
    float               maxLimit;          // E4
    std::uint8_t        unkE8[8];          // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 0xF0, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkPrismaticConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
