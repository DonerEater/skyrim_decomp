// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10912f0 hkConstraintCinfo::LoadMotor
// Adapted bodies: none.
#include "hkConstraintCinfo_10912f0.h"

// Reads the kind of the motor, then makes a motor of that kind and lets it read itself; null for any other kind.
hkpConstraintMotor* hkConstraintCinfo::LoadMotor(NiStream& a_stream)
{
    const AutoMemContext context(kConstraintMemoryContext);
    hkpConstraintMotor* motor = nullptr;
    MotorType_10912f0 type = static_cast<MotorType_10912f0>(0);
    a_stream.iStr->ReadValue(type);
    switch (type) {
    case MotorType_10912f0::kPositionMotor:
        {
            PositionMotor_10912f0* const position = new PositionMotor_10912f0();
            position->LoadBinary(a_stream);
            motor = position;
        }
        break;
    case MotorType_10912f0::kVelocityMotor:
        {
            VelocityMotor_10912f0* const velocity = new VelocityMotor_10912f0();
            velocity->LoadBinary(a_stream);
            motor = velocity;
        }
        break;
    case MotorType_10912f0::kSpringDamperMotor:
        {
            SpringDamperMotor_10912f0* const springDamper = new SpringDamperMotor_10912f0();
            springDamper->LoadBinary(a_stream);
            motor = springDamper;
        }
        break;
    }
    return motor;
}
