// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContactListener, hkpGunProjectile: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// hkpContactListener::contactPointCallback, hkpContactListener::collisionAddedCallback, hkpContactListener::collisionRemovedCallback, hkpContactListener::contactPointAddedCallback, hkpContactListener::contactPointRemovedCallback, hkpContactListener::contactProcessCallback, hkpContactPointEvent, hkpCollisionEvent, hkpContactPointAddedEvent, hkpContactPointRemovedEvent, hkpContactProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpGunProjectile::unk18, hkpGunProjectile::Functionba8b80: GUESS(low); offsets from the image, purposes unknown
// a_event: GUESS(low)
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObjectInlineView.h"

struct hkpCollisionEvent;
struct hkpContactPointAddedEvent;
struct hkpContactPointEvent;
struct hkpContactPointRemovedEvent;
struct hkpContactProcessEvent;

// The seven slots of the class's table in the image, where the destructor stands in slot 03. The callbacks are only declared.
class hkpContactListener
{
public:
    virtual void contactPointCallback(hkpContactPointEvent* a_event);  // 00
    virtual void collisionAddedCallback(hkpCollisionEvent* a_event);  // 01
    virtual void collisionRemovedCallback(hkpCollisionEvent* a_event);  // 02
    virtual ~hkpContactListener() {}  // 03
    virtual void contactPointAddedCallback(hkpContactPointAddedEvent* a_event);  // 04
    virtual void contactPointRemovedCallback(hkpContactPointRemovedEvent* a_event);  // 05
    virtual void contactProcessCallback(hkpContactProcessEvent* a_event);  // 06
};

class hkpGunProjectile : public hkReferencedObjectInlineView, public hkpContactListener
{
public:
    virtual ~hkpGunProjectile();
    void Functionba8b80();  // callee at 0xba8b80

    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(hkpGunProjectile) == 0x38, "the size its deleting destructor passes to the delete");
