// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkBallAndSocketConstraintCinfo::CloneConstraintData (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLimitedHingeConstraintCinfo, hkpLimitedHingeConstraintData: EXE_RTTI
// hkpLimitedHingeConstraintData::transforms, hkpLimitedHingeConstraintData::setupStabilization, hkpLimitedHingeConstraintData::angMotor, hkpLimitedHingeConstraintData::angFriction, hkpLimitedHingeConstraintData::angLimit: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpLimitedHingeConstraintData::SetMotor: GUESS(low); it is given the cloned motor
// hkpLimitedHingeConstraintData::SetMaxFrictionTorque, hkpLimitedHingeConstraintData::SetMinAngle, hkpLimitedHingeConstraintData::SetMaxAngle: GUESS(low); each is named after the member it sets
// unkF4, a_motor, a_value: GUESS(low); the members are named by offset
#pragma once

#include "hkConstraintCinfo.h"

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    hkpLimitedHingeConstraintData();  // callee at 0xb64410

    void SetMotor(hkpConstraintMotor* a_motor);  // callee at 0xb64ca0, compared as Ownerb64ca0::Functionb64ca0

    void SetMaxFrictionTorque(float a_value) { angFriction.maxFrictionTorque = a_value; }
    void SetMinAngle(float a_value) { angLimit.minAngle = a_value; }
    void SetMaxAngle(float a_value) { angLimit.maxAngle = a_value; }

    alignas(16) hkpSetLocalTransformsConstraintAtom transforms;  // 20
    hkpSetupStabilizationAtom    setupStabilization;  // B0
    hkpAngMotorConstraintAtom    angMotor;            // C0
    hkpAngFrictionConstraintAtom angFriction;         // D8
    hkpAngLimitConstraintAtom    angLimit;            // E4
    std::uint8_t                 unkF4[0x1C];         // F4
};
static_assert(sizeof(hkpLimitedHingeConstraintData) == 0x110, "the allocation size the wrapper requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkLimitedHingeConstraintCinfo : hkConstraintCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
