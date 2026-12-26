// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the body follows bshavok/hkpSpringDamperConstraintMotor_b7a010.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpVelocityConstraintMotor: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// tau, targetVelocity, useConstraintTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create: CRASHLOGGER_PDB(59818@2026.10.24); that it is const is a guess
// hkpLimitedForceConstraintMotor: from bshavok/hkpSpringDamperConstraintMotor_b7a010.h, labelled there
#pragma once

#include <cstddef>

#include "hkpSpringDamperConstraintMotor_b7a010.h"

class hkpVelocityConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    hkpVelocityConstraintMotor* Create() const override;  // 03, compared: 0xb7a090

    float tau;                  // 20
    float targetVelocity;       // 24
    bool  useConstraintTarget;  // 28
};
static_assert(offsetof(hkpVelocityConstraintMotor, tau) == 0x20, "tau offset");
static_assert(offsetof(hkpVelocityConstraintMotor, targetVelocity) == 0x24, "targetVelocity offset");
static_assert(offsetof(hkpVelocityConstraintMotor, useConstraintTarget) == 0x28, "useConstraintTarget offset");
static_assert(sizeof(hkpVelocityConstraintMotor) == 0x30, "hkpVelocityConstraintMotor size");
