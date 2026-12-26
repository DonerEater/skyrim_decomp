// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through hkReferencedObject_af3a50.h; 2013 map names through the same header; locations in the FNV and FO3 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction written from the pinned image listing; the atom types and their members after CommonLibSSE-NG, for the types it has.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, userData, hkMatrix3, col0, col1, col2, hkRotation, hkTransform, rotation, translation, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpConstraintAtom, AtomType, type, enabled, hkpSetLocalTransformsConstraintAtom, transformA, transformB, hkpSetupStabilizationAtom, maxAngle, hkpBallSocketConstraintAtom, SolvingMethod, solvingMethod, bodiesToNotify, hkUFloat8, velocityStabilizationFactor, maxImpulse, inertiaStabilizationFactor, hkp2dAngConstraintAtom, freeRotationAxis, hkpAngLimitConstraintAtom, limitAxis, minAngle, angularLimitsTauFactor, hkpTwistLimitConstraintAtom, twistAxis, refAxis, hkpConeLimitConstraintAtom, MeasurementMode, twistAxisInA, refAxisInB, angleMeasurementMode, memOffsetToAngleOffset, hkpAngFrictionConstraintAtom, firstFrictionAxis, numFrictionAxes, maxFrictionTorque, hkpAngMotorConstraintAtom, motorAxis, initializedOffset, previousTargetAngleOffset, correspondingAngLimitSolverResultOffset, targetAngle, motor, hkpRagdollMotorConstraintAtom, previousTargetAnglesOffset, target_bRca, motors, hkpConstraintMotor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBridge, kSetLocalTransforms, kSetLocalTranslations, kSetLocalRotations, kBallSocket, kLin, kLinSoft, kLinLimit, kLinFriction, kLinMotor, k2DAng, kAng, kAngLimit, kTwistLimit, kConeLimit, kAngFriction, kAngMotor, kRagdollMotor, kSetupStabilization, kStabilized, kOld, kZeroWhenVectorsAligned, kZeroWhenVectorsPerpendicular: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// init: CRASHLOGGER_PDB(59818@2026.10.24)
// LocalTranslationsAtom, LocalRotationsAtom, BridgeAtom, LinearAtom, LinearLimitAtom, LinearSoftAtom, LinearMotorAtom, LinearFrictionAtom, AngularAtom, translationA, translationB, rotationA, rotationB, axisIndex, min, max, tau, damping, isEnabled, previousTargetPositionOffset, targetPosition, frictionAxis, maxFrictionForce, firstConstrainedAxis, numConstrainedAxes, buildJacobianFunc, constraintData: GUESS(medium); named as in bshavok/hkpConstraintAtom.h, for the role in the atom
// getIdentity, setMulInverseMul, a_a, a_b, setIdentity, kLargestImpulse, a_type, a_value, a_owner: GUESS(low)
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/constraint/bilateral/limitedhinge/hkplimitedhingeconstraintdata.cpp:236 resembles hkTransform::setIdentity (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_o2.cpp:5325 resembles hkTransform::setIdentity (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpConstraintMotor;

// The greatest float that a solver accepts; it stands for "no limit".
constexpr float kLargestImpulse = 3.40282e38f;

struct hkMatrix3
{
    static const hkMatrix3& getIdentity();  // callee at 0xaaaa40

    void setIdentity()
    {
        col0.setZero();
        col1.setZero();
        col2.setZero();
        col0.quad.m128_f32[0] = 1.0f;
        col1.quad.m128_f32[1] = 1.0f;
        col2.quad.m128_f32[2] = 1.0f;
    }

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

struct hkRotation : hkMatrix3
{};

struct hkTransform
{
    void setMulInverseMul(const hkTransform& a_a, const hkTransform& a_b);  // callee at 0xaa4460

    void setIdentity()
    {
        rotation.setIdentity();
        translation.setZero();
    }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};

// A positive float stored in one byte.
struct hkUFloat8
{
    hkUFloat8(const float& a_value);  // callee at 0xaa4190

    std::uint8_t value;  // 00
};

struct hkpConstraintAtom
{
    enum AtomType
    {
        kBridge = 1,
        kSetLocalTransforms = 2,
        kSetLocalTranslations = 3,
        kSetLocalRotations = 4,
        kBallSocket = 5,
        kLin = 7,
        kLinSoft = 8,
        kLinLimit = 9,
        kLinFriction = 10,
        kLinMotor = 11,
        k2DAng = 12,
        kAng = 13,
        kAngLimit = 14,
        kTwistLimit = 15,
        kConeLimit = 16,
        kAngFriction = 17,
        kAngMotor = 18,
        kRagdollMotor = 19,
        kSetupStabilization = 23
    };

    hkpConstraintAtom(AtomType a_type) : type(static_cast<std::uint16_t>(a_type)) {}

    std::uint16_t type;  // 00
};

struct hkpSetLocalTransformsConstraintAtom : hkpConstraintAtom
{
    hkpSetLocalTransformsConstraintAtom() : hkpConstraintAtom(kSetLocalTransforms) {}

    hkTransform transformA;  // 10
    hkTransform transformB;  // 50
};
static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom size");

struct LocalTranslationsAtom : hkpConstraintAtom
{
    LocalTranslationsAtom() : hkpConstraintAtom(kSetLocalTranslations) {}

    hkVector4 translationA;  // 10
    hkVector4 translationB;  // 20
};

struct LocalRotationsAtom : hkpConstraintAtom
{
    LocalRotationsAtom() : hkpConstraintAtom(kSetLocalRotations) {}

    hkRotation rotationA;  // 10
    hkRotation rotationB;  // 40
};

struct hkpSetupStabilizationAtom : hkpConstraintAtom
{
    hkpSetupStabilizationAtom() :
        hkpConstraintAtom(kSetupStabilization),
        enabled(false),
        maxAngle(1.8446726e19f)
    {}

    hkBool        enabled;   // 02
    float         maxAngle;  // 04
    std::uint64_t unk08;     // 08
};

struct hkpBallSocketConstraintAtom : hkpConstraintAtom
{
    enum SolvingMethod : std::uint8_t
    {
        kStabilized = 0,
        kOld = 1
    };

    hkpBallSocketConstraintAtom() :
        hkpConstraintAtom(kBallSocket),
        solvingMethod(kOld),
        bodiesToNotify(0),
        velocityStabilizationFactor(1.0f),
        maxImpulse(kLargestImpulse),
        inertiaStabilizationFactor(0.0f)
    {}

    SolvingMethod solvingMethod;                // 02
    std::uint8_t  bodiesToNotify;               // 03
    hkUFloat8     velocityStabilizationFactor;  // 04
    float         maxImpulse;                   // 08
    float         inertiaStabilizationFactor;   // 0C
};

struct hkp2dAngConstraintAtom : hkpConstraintAtom
{
    hkp2dAngConstraintAtom() : hkpConstraintAtom(k2DAng) {}

    std::uint8_t freeRotationAxis;  // 02
};

struct hkpAngLimitConstraintAtom : hkpConstraintAtom
{
    hkpAngLimitConstraintAtom() :
        hkpConstraintAtom(kAngLimit),
        enabled(true)
    {}

    hkBool       enabled;                 // 02
    std::uint8_t limitAxis;               // 03
    float        minAngle;                // 04
    float        maxAngle;                // 08
    float        angularLimitsTauFactor;  // 0C
};

struct hkpTwistLimitConstraintAtom : hkpConstraintAtom
{
    hkpTwistLimitConstraintAtom() :
        hkpConstraintAtom(kTwistLimit),
        enabled(true)
    {}

    hkBool       enabled;                 // 02
    std::uint8_t twistAxis;               // 03
    std::uint8_t refAxis;                 // 04
    float        minAngle;                // 08
    float        maxAngle;                // 0C
    float        angularLimitsTauFactor;  // 10
};

struct hkpConeLimitConstraintAtom : hkpConstraintAtom
{
    enum MeasurementMode : std::uint8_t
    {
        kZeroWhenVectorsAligned = 0,
        kZeroWhenVectorsPerpendicular = 1
    };

    hkpConeLimitConstraintAtom() :
        hkpConstraintAtom(kConeLimit),
        enabled(true),
        memOffsetToAngleOffset(0)
    {}

    hkBool          enabled;                 // 02
    std::uint8_t    twistAxisInA;            // 03
    std::uint8_t    refAxisInB;              // 04
    MeasurementMode angleMeasurementMode;    // 05
    std::uint8_t    memOffsetToAngleOffset;  // 06
    float           minAngle;                // 08
    float           maxAngle;                // 0C
    float           angularLimitsTauFactor;  // 10
};

struct hkpAngFrictionConstraintAtom : hkpConstraintAtom
{
    hkpAngFrictionConstraintAtom() :
        hkpConstraintAtom(kAngFriction),
        enabled(true),
        numFrictionAxes(1)
    {}

    hkBool       enabled;            // 02
    std::uint8_t firstFrictionAxis;  // 03
    std::uint8_t numFrictionAxes;    // 04
    float        maxFrictionTorque;  // 08
};

struct hkpAngMotorConstraintAtom : hkpConstraintAtom
{
    hkpAngMotorConstraintAtom() :
        hkpConstraintAtom(kAngMotor),
        enabled(true),
        initializedOffset(0),
        previousTargetAngleOffset(0)
    {}

    hkBool              enabled;                                  // 02
    std::uint8_t        motorAxis;                                // 03
    std::int16_t        initializedOffset;                        // 04
    std::int16_t        previousTargetAngleOffset;                // 06
    std::int16_t        correspondingAngLimitSolverResultOffset;  // 08
    float               targetAngle;                              // 0C
    hkpConstraintMotor* motor;                                    // 10
};

struct hkpRagdollMotorConstraintAtom : hkpConstraintAtom
{
    hkpRagdollMotorConstraintAtom() :
        hkpConstraintAtom(kRagdollMotor),
        enabled(true),
        initializedOffset(0),
        previousTargetAnglesOffset(0)
    {}

    hkBool              enabled;                     // 02
    std::int16_t        initializedOffset;           // 04
    std::int16_t        previousTargetAnglesOffset;  // 06
    hkMatrix3           target_bRca;                 // 10
    hkpConstraintMotor* motors[3];                   // 40
};
static_assert(sizeof(hkpRagdollMotorConstraintAtom) == 0x60, "hkpRagdollMotorConstraintAtom size");

struct LinearAtom : hkpConstraintAtom
{
    LinearAtom() : hkpConstraintAtom(kLin) {}

    std::uint8_t axisIndex;  // 02
};

struct LinearSoftAtom : hkpConstraintAtom
{
    LinearSoftAtom() : hkpConstraintAtom(kLinSoft) {}

    std::uint8_t axisIndex;  // 02
    float        tau;        // 04
    float        damping;    // 08
};

struct LinearLimitAtom : hkpConstraintAtom
{
    LinearLimitAtom() : hkpConstraintAtom(kLinLimit) {}

    std::uint8_t axisIndex;  // 02
    float        min;        // 04
    float        max;        // 08
};

struct LinearFrictionAtom : hkpConstraintAtom
{
    LinearFrictionAtom() :
        hkpConstraintAtom(kLinFriction),
        isEnabled(true)
    {}

    hkBool       isEnabled;         // 02
    std::uint8_t frictionAxis;      // 03
    float        maxFrictionForce;  // 04
};

struct LinearMotorAtom : hkpConstraintAtom
{
    LinearMotorAtom() :
        hkpConstraintAtom(kLinMotor),
        isEnabled(true),
        initializedOffset(0),
        previousTargetPositionOffset(0),
        targetPosition(0.0f)
    {}

    hkBool              isEnabled;                     // 02
    std::uint8_t        motorAxis;                     // 03
    std::int16_t        initializedOffset;             // 04
    std::int16_t        previousTargetPositionOffset;  // 06
    float               targetPosition;                // 08
    hkpConstraintMotor* motor;                         // 10
};

struct AngularAtom : hkpConstraintAtom
{
    AngularAtom() : hkpConstraintAtom(kAng) {}

    std::uint8_t firstConstrainedAxis;  // 02
    std::uint8_t numConstrainedAxes;    // 03
};

class hkpConstraintData : public hkReferencedObject
{
public:
    hkpConstraintData() :
        userData(0)
    {}

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// The last atom of a constraint that computes its own rows; it calls back into the data object.
struct BridgeAtom : hkpConstraintAtom
{
    BridgeAtom() : hkpConstraintAtom(kBridge) {}

    void init(hkpConstraintData* a_owner);  // callee at 0xb70360

    void*              buildJacobianFunc;  // 08
    hkpConstraintData* constraintData;     // 10
};
static_assert(sizeof(BridgeAtom) == 0x18, "BridgeAtom size");
