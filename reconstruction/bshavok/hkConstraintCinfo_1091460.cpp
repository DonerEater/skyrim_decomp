// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names; community declarations, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1091460 hkConstraintCinfo::SaveMotor
// Adapted bodies: none
#include "hkConstraintCinfo_1091460.h"

// Writes one value to the file.
template <class T>
inline void SaveValue(NiStream& a_stream, const T& a_value)
{
    a_stream.oStr->WriteValue(a_value);
}

// Writes the kind of the motor and the motor, or the kind for none.
void hkConstraintCinfo::SaveMotor(hkpConstraintMotor* a_motor, NiStream& a_stream)
{
    if (a_motor) {
        SaveValue(a_stream, a_motor->type);
        switch (a_motor->type) {
        case kPosition:
            SavePositionMotor(a_motor, a_stream);
            break;
        case kVelocity:
            SaveVelocityMotor(a_motor, a_stream);
            break;
        case kSpringDamper:
            SaveSpringDamperMotor(a_motor, a_stream);
            break;
        }
    } else {
        const MotorType_1091460 type = kNone;
        SaveValue(a_stream, type);
    }
}
