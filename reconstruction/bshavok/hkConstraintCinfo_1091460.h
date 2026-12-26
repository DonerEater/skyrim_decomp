// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names; community declarations, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkConstraintCinfo, hkpConstraintMotor: EXE_RTTI
// hkpConstraintMotor::type: CRASHLOGGER_PDB(59818@2026.10.24); there it is the first of eight raw bytes named type_raw
// CloneConstraintData, CreateConstraintData, LoadMotor, constraintData, entityA, entityB, Clone, LoadBinary, SaveBinary, unk10: GUESS(low); as in the merged bshavok/hkConstraintCinfo.h
// SaveMotor, MotorType_1091460, kNone, kPosition, kVelocity, kSpringDamper, SaveValue, SavePositionMotor, SaveVelocityMotor, SaveSpringDamperMotor: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bhkRigidBody.h"

#include <cstddef>
#include <cstdint>

class hkpConstraintData;

// The kinds of motors a file can hold.
enum MotorType_1091460 : std::int8_t
{
    kNone = 0,
    kPosition = 1,
    kVelocity = 2,
    kSpringDamper = 3,
};

// What pushes the bodies of a constraint. The merged hkConstraintCinfo.h has the same class without the kind.
class hkpConstraintMotor : public hkReferencedObject
{
public:
    virtual hkpConstraintMotor* Clone() const;  // 03

    MotorType_1091460 type;      // 10
    std::uint8_t      unk11[7];  // 11
};
static_assert(offsetof(hkpConstraintMotor, type) == 0x10, "hkpConstraintMotor type offset");
static_assert(sizeof(hkpConstraintMotor) == 0x18, "hkpConstraintMotor size");

// The settings of a constraint: the Havok data it is built from and the two bodies. The merged hkConstraintCinfo.h has the
// same class; it is repeated here for the motor above.
struct hkConstraintCinfo : bhkCinfo
{
    virtual ~hkConstraintCinfo();                                                              // 00
    virtual void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01
    virtual void LoadBinary(NiStream& a_stream);                                               // 02
    virtual void SaveBinary(NiStream& a_stream);                                               // 03
    virtual std::uint32_t CreateConstraintData();                                              // 04

    hkpConstraintMotor* LoadMotor(NiStream& a_stream);                               // callee at 0x10912f0
    void                SaveMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);  // compared: 0x1091460

    hkpConstraintData* constraintData;  // 08
    std::uint32_t      unk10;           // 10
    hkpEntity*         entityA;         // 18
    hkpEntity*         entityB;         // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

// The motors write themselves. The merged units compare the three as member functions of the motor classes: the first two in
// unmapped/support/Record10d0240.h, the last in bshavok/bhkPositionConstraintMotor_10cfd30.h.
void SavePositionMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);      // callee at 0x10cfe30
void SaveVelocityMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);      // callee at 0x10d0240
void SaveSpringDamperMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);  // callee at 0x10d05d0
