// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBallAndSocketConstraintData: EXE_RTTI
// Atoms, atoms, setupStabilization, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same role in a sibling class there
// pivots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Holds one point of a body to one point of another.
class hkpBallAndSocketConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        LocalTranslationsAtom       pivots;              // 00
        hkpSetupStabilizationAtom   setupStabilization;  // 30
        hkpBallSocketConstraintAtom ballSocket;          // 40
    };

    hkpBallAndSocketConstraintData();
    ~hkpBallAndSocketConstraintData() override;

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpBallAndSocketConstraintData, atoms) == 0x20, "hkpBallAndSocketConstraintData atoms");
