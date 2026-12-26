// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintListener_1051510: EXE_RTTI STANDIN; the class is hkpConstraintListener there
// hkpConstraintInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// constraintViolatedCallback: CRASHLOGGER_PDB(59818@2026.10.24); there with the class nested in bhkWorld
// Unk_01, Unk_02, Unk_03, constraints, lock, bhkConstraintProjector::unk18, a_constraint, a_ptr: GUESS(low)
// bhkConstraintProjector::~bhkConstraintProjector: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bshavok/hkArray.h"

class hkpConstraintInstance;

// The merged hkpConstrainedSystemFilter_ba56a0.h declares hkpConstraintListener without its class allocator, which the
// deleting destructor of the derived class below calls.
class hkpConstraintListener_1051510
{
public:
    virtual ~hkpConstraintListener_1051510() {}                                     // 00
    virtual void Unk_01();                                                          // 01
    virtual void Unk_02();                                                          // 02
    virtual void Unk_03();                                                          // 03
    virtual void constraintViolatedCallback(hkpConstraintInstance* a_constraint);  // 04

    // The class allocator Havok classes declare for themselves. It gives back this class's own size,
    // also for a derived class that declares no allocator.
    static void operator delete(void* a_ptr);
};
static_assert(sizeof(hkpConstraintListener_1051510) == 0x8, "hkpConstraintListener_1051510 size");

// Nested in bhkWorld in the image; it stands on its own here because the merged bhkWorld does not declare it.
class bhkConstraintProjector : public hkpConstraintListener_1051510
{
public:
    bhkConstraintProjector();
    ~bhkConstraintProjector() override;  // callee at 0x1050f70

    void constraintViolatedCallback(hkpConstraintInstance* a_constraint) override;  // 04, compared: 0x1050610

    hkArray<hkpConstraintInstance*> constraints;  // 08
    std::uint64_t                   unk18;        // 18
    BSSpinLock*                     lock;         // 20
};
static_assert(sizeof(bhkConstraintProjector) == 0x28, "bhkConstraintProjector size");
