// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWheelConstraintData: EXE_RTTI
// suspensionLimit, suspension, lin0, lin1, steering, wheelAxis, Atoms, atoms, suspensionBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// Holds a wheel to a body: it turns freely, steers with one frame and moves on a sprung axis.
class hkpWheelConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        hkpSetLocalTransformsConstraintAtom suspensionBase;   // 00
        LinearLimitAtom                     suspensionLimit;  // 90
        LinearSoftAtom                      suspension;       // 9C
        LinearAtom                          lin0;             // A8
        LinearAtom                          lin1;             // AC
        LocalRotationsAtom                  steering;         // B0
        hkp2dAngConstraintAtom              wheelAxis;        // 120
    };

    hkpWheelConstraintData();
    ~hkpWheelConstraintData() override;

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpWheelConstraintData, atoms) == 0x20, "hkpWheelConstraintData atoms");
