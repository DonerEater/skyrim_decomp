// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeleteThis, GetRTTI, hkpConstraintInstance, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkConstraint: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, g_rtti3338988: GUESS(low)
// g_rtti3338988: the merged Objed590.h has the start-up code of this object under a placeholder type
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkConstraintProjector_1051510.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiRTTI_805e0.h"

// The engine object that wraps a Havok constraint.
class bhkConstraint
{
public:
    virtual ~bhkConstraint();               // 00
    virtual void DeleteThis();              // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint8_t   unk10[0x48];  // 10
    bhkConstraint* userData;     // 58
};
static_assert(offsetof(hkpConstraintInstance, userData) == 0x58, "hkpConstraintInstance::userData offset");

extern const NiRTTI g_rtti3338988;  // 0x3338988
