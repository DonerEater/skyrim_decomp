// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkReferencedObjectInlineView.h; sibling declarations through hkMultiThreadCheck_aa96a0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObjectLock, hkSingleton: EXE_RTTI; the base hkReferencedObject is the shared stand-in hkReferencedObjectInlineView
// hkReferencedObjectLock::hkReferencedObjectLock, hkCriticalSection, section, RTL_CRITICAL_SECTION: CRASHLOGGER_PDB(59818@2026.10.24)
// mode, count: GUESS(low); the names that hkReferencedObject_aa29b0.cpp gives to the same two members
// threadCheck, a_spinCount, criticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMultiThreadCheck_aa96a0.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkSingleton.h"
#include "generated/crashlogger_pdb/types/RTL_CRITICAL_SECTION.h"

class hkCriticalSection
{
public:
    explicit hkCriticalSection(std::int32_t a_spinCount);  // callee at 0xaa9b80

    RTL_CRITICAL_SECTION section;  // 00
};
static_assert(sizeof(hkCriticalSection) == 0x28, "hkCriticalSection size");

class hkReferencedObjectLock : public hkReferencedObjectInlineView, public hkSingleton<hkReferencedObjectLock>
{
public:
    hkReferencedObjectLock();
    ~hkReferencedObjectLock() override;

    std::uint32_t       mode;             // 10
    std::int32_t        count;            // 14
    hkMultiThreadCheck  threadCheck;      // 18
    hkCriticalSection   criticalSection;  // 28
};
static_assert(offsetof(hkReferencedObjectLock, criticalSection) == 0x28, "criticalSection offset");
