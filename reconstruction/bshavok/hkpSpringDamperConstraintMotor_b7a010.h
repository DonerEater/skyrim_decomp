// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSpringDamperConstraintMotor, hkpLimitedForceConstraintMotor, hkpConstraintMotor: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetClassType, CalcContentStatistics, hkClass, hkStatisticsCollector, type, minForce, maxForce, springConstant, springDamping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Create: CRASHLOGGER_PDB(59818@2026.10.24); that it is const is a guess
// a_collector, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_size, block, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpConstraintMotor : public hkReferencedObjectInlineView
{
public:
    // hkReferencedObject declares these two, but the shared view of it leaves them out.
    virtual const hkClass* GetClassType() const;                                                              // 01
    virtual void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual hkpConstraintMotor* Create() const = 0;                                                           // 03

    // Takes a block from the thread's memory router and records its size in the object, as the merged Havok classes do.
    static void* operator new(std::size_t a_size)
    {
        auto* block = static_cast<hkpConstraintMotor*>(AllocateBlock(a_size));
        block->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return block;
    }

    // The copy is a new object with one reference; only the type is taken over.
    hkpConstraintMotor(const hkpConstraintMotor& a_source) :
        hkReferencedObjectInlineView(),
        type(a_source.type)
    {}

    std::uint8_t type;  // 10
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

class hkpSpringDamperConstraintMotor : public hkpLimitedForceConstraintMotor
{
public:
    hkpSpringDamperConstraintMotor* Create() const override;  // 03, compared: 0xb7a010

    float springConstant;  // 20
    float springDamping;   // 24
};
static_assert(offsetof(hkpSpringDamperConstraintMotor, springConstant) == 0x20, "springConstant offset");
static_assert(offsetof(hkpSpringDamperConstraintMotor, springDamping) == 0x24, "springDamping offset");
static_assert(sizeof(hkpSpringDamperConstraintMotor) == 0x28, "hkpSpringDamperConstraintMotor size");
