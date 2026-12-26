// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sharedaa2770, Sharedaa2770Holder, Sharedaa2770Holder::ptr: GUESS(low) STANDIN
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, hkpConstraintListener, hkpConstrainedSystemFilter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkpConstrainedSystemFilter::unk50, hkpCollisionFilter::unk30: GUESS(low); offsets from the image, purposes unknown
// Sharedaa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintInstance: EXE_RTTI; only named here
// hkpConstraintListener::constraintAddedCallback, hkpConstraintListener::constraintRemovedCallback, hkpConstraintListener::constraintDeletedCallback, hkpConstraintListener::constraintViolatedCallback, hkpConstraintListener::constraintBreakingCallback, hkpConstraintListener::constraintRepairedCallback, hkpConstraintBrokenEvent, hkpConstraintRepairedEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// a_instance, a_event: GUESS(low)
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

// An object its holder releases.
class Sharedaa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Releases its object on destruction.
class Sharedaa2770Holder
{
public:
    ~Sharedaa2770Holder()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
    }

    Sharedaa2770* ptr;  // 00
};

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}
};

class hkpShapeCollectionFilter
{
public:
    virtual ~hkpShapeCollectionFilter() {}
};

class hkpRayShapeCollectionFilter
{
public:
    virtual ~hkpRayShapeCollectionFilter() {}
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}
};

class hkpCollisionFilter : public hkReferencedObjectInlineView, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter
{
public:
    virtual ~hkpCollisionFilter() = default;

    std::uint8_t unk30[0x18];  // 30
};

class hkpConstraintInstance;
struct hkpConstraintBrokenEvent;
struct hkpConstraintRepairedEvent;

// The seven slots of the class's table in the image. The callbacks are only declared.
class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener() {}  // 00
    virtual void constraintAddedCallback(hkpConstraintInstance* a_instance);  // 01
    virtual void constraintRemovedCallback(hkpConstraintInstance* a_instance);  // 02
    virtual void constraintDeletedCallback(hkpConstraintInstance* a_instance);  // 03
    virtual void constraintViolatedCallback(hkpConstraintInstance* a_instance);  // 04
    virtual void constraintBreakingCallback(hkpConstraintBrokenEvent* a_event);  // 05
    virtual void constraintRepairedCallback(hkpConstraintRepairedEvent* a_event);  // 06
};

class hkpConstrainedSystemFilter : public hkpCollisionFilter, public hkpConstraintListener
{
public:
    virtual ~hkpConstrainedSystemFilter();

    Sharedaa2770Holder unk50;  // 50
};
static_assert(sizeof(hkpConstrainedSystemFilter) == 0x58, "the size its deleting destructor passes to the delete");
