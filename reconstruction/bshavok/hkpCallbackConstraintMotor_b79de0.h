// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the motor classes follow bshavok/hkpSpringDamperConstraintMotor_b7a010.h of open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCallbackConstraintMotor, hkpSpringDamperConstraintMotor, hkpLimitedForceConstraintMotor, hkpConstraintMotor: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotorType, kInvalid, kSpring, kCallback, kUnk, kUser0, kUser1, kUser2, kNUM, GetClassType, CalcContentStatistics, hkClass, hkStatisticsCollector, type, minForce, maxForce, springConstant, springDamping, CallbackType, CallbackFunction, func, callbackType, userData0, userData1, userData2, a_collector, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create: CRASHLOGGER_PDB(59818@2026.10.24); that it is const is a guess
// hkEnum: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); an enumeration value kept in a type of a given size
// storage, a_value, a_callbackType, a_func, a_springConstant, a_springDamping, a_maxForce, kDefaultMaxForce: GUESS(low)
// Declared again: the motor classes in bhkPositionConstraintMotor_10cfce0.h leave the type as unknown bytes, and those in hkpCallbackConstraintMotor_b50ee0.h and hkpSpringDamperConstraintMotor_b50f60.h have no members.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// An enumeration value that is kept in a type of a given size.
template <class Enum, class Storage>
struct hkEnum
{
    // Holds the given value; also turns a plain value into one that can be assigned.
    hkEnum(Enum a_value) : storage(static_cast<Storage>(a_value)) {}

    Storage storage;  // 00
};

class hkpConstraintMotor : public hkReferencedObjectInlineView
{
public:
    enum MotorType
    {
        kInvalid = 0,
        kSpring = 3,
        kCallback = 4
    };

    // Starts without a type.
    hkpConstraintMotor() : type(kInvalid) {}

    // hkReferencedObject declares these two, but the shared view of it leaves them out.
    virtual const hkClass* GetClassType() const;                                                                     // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkpConstraintMotor* Create() const = 0;                                                                  // 03

    hkEnum<MotorType, std::uint8_t> type;  // 10
};
static_assert(offsetof(hkpConstraintMotor, type) == 0x10, "type offset");
static_assert(sizeof(hkpConstraintMotor) == 0x18, "hkpConstraintMotor size");

class hkpLimitedForceConstraintMotor : public hkpConstraintMotor
{
public:
    float minForce;  // 18
    float maxForce;  // 1C
};
static_assert(offsetof(hkpLimitedForceConstraintMotor, minForce) == 0x18, "minForce offset");
static_assert(offsetof(hkpLimitedForceConstraintMotor, maxForce) == 0x1C, "maxForce offset");
static_assert(sizeof(hkpLimitedForceConstraintMotor) == 0x20, "hkpLimitedForceConstraintMotor size");

// A motor whose force comes from a function that the user supplies.
class hkpCallbackConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    enum class CallbackType
    {
        kUnk = 0,

        kUser0,
        kUser1,
        kUser2,

        kNUM
    };

    using CallbackFunction = void(const hkpCallbackConstraintMotor&, const void*, void*);

    hkpCallbackConstraintMotor(CallbackType a_callbackType, CallbackFunction* a_func);  // compared: 0xb79de0

    hkpCallbackConstraintMotor* Create() const override;  // 03

    CallbackFunction*                   func;          // 20
    hkEnum<CallbackType, std::uint32_t> callbackType;  // 28
    std::uint64_t                       userData0;     // 30
    std::uint64_t                       userData1;     // 38
    std::uint64_t                       userData2;     // 40
};
static_assert(offsetof(hkpCallbackConstraintMotor, func) == 0x20, "func offset");
static_assert(offsetof(hkpCallbackConstraintMotor, callbackType) == 0x28, "callbackType offset");
static_assert(offsetof(hkpCallbackConstraintMotor, userData0) == 0x30, "userData0 offset");
static_assert(sizeof(hkpCallbackConstraintMotor) == 0x48, "hkpCallbackConstraintMotor size");

// A motor that acts as a damped spring.
class hkpSpringDamperConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    hkpSpringDamperConstraintMotor(float a_springConstant, float a_springDamping, float a_maxForce);  // compared: 0xb79fc0

    hkpSpringDamperConstraintMotor* Create() const override;  // 03

    float springConstant;  // 20
    float springDamping;   // 24
};
static_assert(offsetof(hkpSpringDamperConstraintMotor, springConstant) == 0x20, "springConstant offset");
static_assert(offsetof(hkpSpringDamperConstraintMotor, springDamping) == 0x24, "springDamping offset");
static_assert(sizeof(hkpSpringDamperConstraintMotor) == 0x28, "hkpSpringDamperConstraintMotor size");
