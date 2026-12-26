// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the value transfers come from gamebryo/nimain/NiStreamValue.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPositionConstraintMotor, bhkVelocityConstraintMotor, bhkSpringDamperConstraintMotor: EXE_RTTI
// hkpLimitedForceConstraintMotor, hkpVelocityConstraintMotor, hkpSpringDamperConstraintMotor, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity, targetVelocity, useConstraintTarget, springConstant, springDamping: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPositionConstraintMotor_10cfd30: GUESS(low); a view that adds one method to the class of bhkPositionConstraintMotor_10cfce0.h
// LoadBinary, SaveBinary, LoadLimitedForceMotor, SaveLimitedForceMotor, a_stream, a_motor: GUESS(low); named for what the bodies do
#pragma once

#include <cstddef>

#include "bshavok/bhkPositionConstraintMotor_10cfce0.h"
#include "gamebryo/nimain/NiStreamValue.h"

// Reads the two force limits of a motor. 0x1104050, declared only.
void LoadLimitedForceMotor(NiStream& a_stream, hkpLimitedForceConstraintMotor* a_motor);
// Writes the two force limits of a motor. 0x11040e0, declared only.
void SaveLimitedForceMotor(NiStream& a_stream, const hkpLimitedForceConstraintMotor* a_motor);

class hkpVelocityConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    float tau;                 // 20
    float targetVelocity;      // 24
    bool useConstraintTarget;  // 28
};
static_assert(offsetof(hkpVelocityConstraintMotor, tau) == 0x20, "tau offset");
static_assert(offsetof(hkpVelocityConstraintMotor, useConstraintTarget) == 0x28, "useConstraintTarget offset");
static_assert(sizeof(hkpVelocityConstraintMotor) == 0x30, "hkpVelocityConstraintMotor size");

class hkpSpringDamperConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    float springConstant;  // 20
    float springDamping;   // 24
};
static_assert(offsetof(hkpSpringDamperConstraintMotor, springConstant) == 0x20, "springConstant offset");
static_assert(sizeof(hkpSpringDamperConstraintMotor) == 0x28, "hkpSpringDamperConstraintMotor size");

// The engine's position motor with its loading method.
class bhkPositionConstraintMotor_10cfd30 : public bhkPositionConstraintMotor
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x10cfd30
};

class bhkVelocityConstraintMotor : public hkpVelocityConstraintMotor
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x10d0170
};

class bhkSpringDamperConstraintMotor : public hkpSpringDamperConstraintMotor
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0x10d05d0
};
