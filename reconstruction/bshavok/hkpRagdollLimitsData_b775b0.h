// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollLimitsData: EXE_RTTI
// Atoms, atoms, twistLimit, coneLimit, planesLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// setConeLimitStabilization: CRASHLOGGER_PDB(59818@2026.10.24)
// rotations, a_enable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Limits how far two bodies bend and twist, without holding them together.
class hkpRagdollLimitsData : public hkpConstraintData
{
public:
    struct Atoms
    {
        LocalRotationsAtom          rotations;    // 00
        hkpTwistLimitConstraintAtom twistLimit;   // 70
        hkpConeLimitConstraintAtom  coneLimit;    // 84
        hkpConeLimitConstraintAtom  planesLimit;  // 98
    };

    hkpRagdollLimitsData();
    ~hkpRagdollLimitsData() override;

    void setConeLimitStabilization(bool a_enable);  // callee at 0xb77b20

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpRagdollLimitsData, atoms) == 0x20, "hkpRagdollLimitsData atoms");
