// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// hkConstraintCinfo, hkConstraintCinfo::LoadMotor, hkpConstraintMotor, kConstraintMemoryContext, AllocateHavokObject, NiStream, AutoMemContext: declared and labelled in the included hkConstraintCinfo.h and the headers it includes
// minForce, maxForce, tau, damping, proportionalRecoveryVelocity, constantRecoveryVelocity, targetVelocity, useConstraintTarget, springConstant, springDamping: CRASHLOGGER_PDB(59818@2026.10.24); the members of the hkpLimitedForceConstraintMotor, hkpPositionConstraintMotor, hkpVelocityConstraintMotor and hkpSpringDamperConstraintMotor records at these offsets
// LimitedForceMotor_10912f0, PositionMotor_10912f0, VelocityMotor_10912f0, SpringDamperMotor_10912f0, LoadBinary, unk29, position, velocity, springDamper, MotorType_10912f0, kPositionMotor, kVelocityMotor, kSpringDamperMotor, a_stream, a_object, a_size, type, motor: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkConstraintCinfo.h"

// The kinds of motor a stream can hold, by the byte in front of it.
enum class MotorType_10912f0 : std::uint8_t
{
    kPositionMotor = 1,
    kVelocityMotor = 2,
    kSpringDamperMotor = 3,
};

// A motor that stays within a force range.
class LimitedForceMotor_10912f0 : public hkpConstraintMotor
{
public:
    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }

    float minForce;  // 18
    float maxForce;  // 1C
};
static_assert(sizeof(LimitedForceMotor_10912f0) == 0x20, "LimitedForceMotor_10912f0 size");

class PositionMotor_10912f0 : public LimitedForceMotor_10912f0
{
public:
    PositionMotor_10912f0();                 // callee at 0x10cfce0
    // Gives the block back when the constructor throws.
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0xbd97a0
    void LoadBinary(NiStream& a_stream);     // callee at 0x10cfd30

    float tau;                           // 20
    float damping;                       // 24
    float proportionalRecoveryVelocity;  // 28
    float constantRecoveryVelocity;      // 2C
};
static_assert(sizeof(PositionMotor_10912f0) == 0x30, "PositionMotor_10912f0 size");

class VelocityMotor_10912f0 : public LimitedForceMotor_10912f0
{
public:
    VelocityMotor_10912f0();                 // callee at 0x10d0100
    // Gives the block back when the constructor throws.
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x1092630
    void LoadBinary(NiStream& a_stream);     // callee at 0x10d0170

    float        tau;                  // 20
    float        targetVelocity;       // 24
    bool         useConstraintTarget;  // 28
    std::uint8_t unk29[7];       // 29
};
static_assert(sizeof(VelocityMotor_10912f0) == 0x30, "VelocityMotor_10912f0 size");

class SpringDamperMotor_10912f0 : public LimitedForceMotor_10912f0
{
public:
    SpringDamperMotor_10912f0();             // callee at 0x10d04e0
    // Gives the block back when the constructor throws.
    static void operator delete(void* a_object, std::size_t a_size);  // callee at 0x10925d0
    void LoadBinary(NiStream& a_stream);     // callee at 0x10d0530

    float springConstant;  // 20
    float springDamping;   // 24
};
static_assert(sizeof(SpringDamperMotor_10912f0) == 0x28, "SpringDamperMotor_10912f0 size");
