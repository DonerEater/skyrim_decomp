// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintChainInstance: EXE_RTTI
// hkpConstraintChainInstanceAction: EXE_RTTI
// a_data, a_instance, unk30, unk70, unk80: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpArrayAction_ca1800.h"
#include "bshavok/hkpConstraintInstance_b63740.h"

class hkpConstraintChainInstance;

// Keeps the bodies of a chain in one island.
class hkpConstraintChainInstanceAction : public hkpAction
{
public:
    hkpConstraintChainInstanceAction(hkpConstraintChainInstance* a_instance) : unk30(a_instance) {}

    hkpConstraintChainInstance* unk30;  // 30
};
static_assert(sizeof(hkpConstraintChainInstanceAction) == 0x38, "hkpConstraintChainInstanceAction size");

// One constraint for a whole chain of bodies.
class hkpConstraintChainInstance : public hkpConstraintInstance
{
public:
    hkpConstraintChainInstance(hkpConstraintData* a_data);
    ~hkpConstraintChainInstance() override;

    hkArray<hkReferencedObject*>      unk70;  // 70
    hkpConstraintChainInstanceAction* unk80;  // 80
};
static_assert(sizeof(hkpConstraintChainInstance) == 0x88, "hkpConstraintChainInstance size");
