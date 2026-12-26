// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the value transfers come from gamebryo/nimain/NiStreamValue.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10cfd30 bhkPositionConstraintMotor_10cfd30::LoadBinary
// CI hash: 0x10cfd30 ?LoadBinary@bhkPositionConstraintMotor_10cfd30@@QEAAXAEAVNiStream@@@Z
// 0x10d0170 bhkVelocityConstraintMotor::LoadBinary
// CI hash: 0x10d0170 ?LoadBinary@bhkVelocityConstraintMotor@@QEAAXAEAVNiStream@@@Z
// 0x10d05d0 bhkSpringDamperConstraintMotor::SaveBinary
// CI hash: 0x10d05d0 ?SaveBinary@bhkSpringDamperConstraintMotor@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkPositionConstraintMotor_10cfd30.h"

// Reads the force limits and the four values of a position motor.
void bhkPositionConstraintMotor_10cfd30::LoadBinary(NiStream& a_stream)
{
    LoadLimitedForceMotor(a_stream, this);
    NiStreamValue::Read(a_stream.iStr, tau);
    NiStreamValue::Read(a_stream.iStr, damping);
    NiStreamValue::Read(a_stream.iStr, proportionalRecoveryVelocity);
    NiStreamValue::Read(a_stream.iStr, constantRecoveryVelocity);
}

// Reads the force limits and the values of a velocity motor.
void bhkVelocityConstraintMotor::LoadBinary(NiStream& a_stream)
{
    LoadLimitedForceMotor(a_stream, this);
    NiStreamValue::Read(a_stream.iStr, tau);
    NiStreamValue::Read(a_stream.iStr, targetVelocity);
    NiStreamValue::Read(a_stream.iStr, useConstraintTarget);
}

// Writes the force limits, the spring constant and the damping of a spring motor.
void bhkSpringDamperConstraintMotor::SaveBinary(NiStream& a_stream)
{
    SaveLimitedForceMotor(a_stream, this);
    NiStreamValue::Write(a_stream.oStr, springConstant);
    NiStreamValue::Write(a_stream.oStr, springDamping);
}
