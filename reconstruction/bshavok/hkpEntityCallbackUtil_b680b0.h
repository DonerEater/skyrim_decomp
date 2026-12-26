// Source exposure: mixed (names from the 2013 map; CrashLogger PDB names and layouts; community declarations; the pinned image listing and its reflection data; sibling names through the included merged header).
// Code origin: the listener loop, the listener block and the class follow the merged bshavok/hkpEntityCallbackUtil_b67fb0.h (fireEntityAdded); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityCallbackUtil: STANDIN SYMBOLS(tesv-2013-map); declared again because the merged class lacks this function and its header brings an hkpEntity without the constraints and the actions
// fireEntityRemoved: GUESS(medium); formed like the merged fireEntityAdded and fireEntityDeleted; it calls the removed callback, and its callers call the merged hkpWorldCallbackUtil::fireEntityRemoved right before it
// hkpEntity, constraintsMaster, constraintsSlave, actions, extendedListeners: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and offsets also in the reflection data of the image; declared again because no merged hkpEntity has the constraints and the actions
// hkSmallArray, ExtendedListeners, activationListeners, entityListeners, data, size, capacityAndFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again as in the merged hkpEntityCallbackUtil_b67fb0.h, which cannot be included beside this hkpEntity
// hkConstraintInternal, hkConstraintInternal::constraint, hkpConstraintInstance, hkpAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged view has the constraint of hkConstraintInternal, a virtual function of hkpConstraintInstance or one for the entity in slot 0x6 of hkpAction
// hkpEntityActivationListener: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot03, Slot04, Slot05, Slot06: GUESS(low); virtual slots whose names are unknown
// Functionb4b410, unk000, unk120, unk2B0, unk08, g_timerEntityRemoved, a_entity, extended, listeners, i: GUESS(low)
// hkReferencedObject: from bshavok/hkReferencedObject.h; hkpEntityListener, entityRemovedCallback, hkArray, writeTimerCommand, g_timerEnd: from bshavok/hkpWorldCallbackUtil_b69d40.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkpWorldCallbackUtil_b69d40.h"

class hkpEntityActivationListener;

// The name of the timer around each call, bound by address.
extern const char g_timerEntityRemoved[];

template <class T>
struct hkSmallArray
{
    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};
static_assert(sizeof(hkSmallArray<void*>) == 0x10, "hkSmallArray size");

// The listeners that only few entities have.
struct ExtendedListeners
{
    hkSmallArray<hkpEntityActivationListener*> activationListeners;  // 00
    hkSmallArray<hkpEntityListener*>           entityListeners;      // 10
};
static_assert(offsetof(ExtendedListeners, entityListeners) == 0x10, "ExtendedListeners::entityListeners offset");

// A constraint between two entities; only the slots up to the one used here are declared.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    virtual void Slot03();                     // 03
    virtual void Slot04(hkpEntity* a_entity);  // 04; presumably takes the constraint out because the entity left the world
};

// What an entity keeps for each constraint it is the master of.
struct hkConstraintInternal
{
    hkpConstraintInstance* constraint;   // 00
    std::uint8_t           unk08[0x38];  // 08
};
static_assert(sizeof(hkConstraintInternal) == 0x40, "hkConstraintInternal size");

// Something that acts on entities in every step; only the slots up to the one used here are declared.
class hkpAction : public hkReferencedObject
{
public:
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06(hkpEntity* a_entity);  // 06; presumably takes the action out because the entity left the world
};

class hkpEntity
{
public:
    void Functionb4b410();  // callee at 0xb4b410; its purpose is unknown

    std::uint8_t                       unk000[0x100];      // 000
    hkSmallArray<hkConstraintInternal> constraintsMaster;  // 100
    hkArray<hkpConstraintInstance*>    constraintsSlave;   // 110
    std::uint8_t                       unk120[0x180];      // 120
    hkSmallArray<hkpAction*>           actions;            // 2A0
    std::uint64_t                      unk2B0;             // 2B0
    ExtendedListeners*                 extendedListeners;  // 2B8
};
static_assert(offsetof(hkpEntity, constraintsMaster) == 0x100, "hkpEntity::constraintsMaster offset");
static_assert(offsetof(hkpEntity, constraintsSlave) == 0x110, "hkpEntity::constraintsSlave offset");
static_assert(offsetof(hkpEntity, actions) == 0x2A0, "hkpEntity::actions offset");
static_assert(offsetof(hkpEntity, extendedListeners) == 0x2B8, "hkpEntity::extendedListeners offset");

// Tells the listeners of an entity what happened to it.
class hkpEntityCallbackUtil
{
public:
    static void fireEntityRemoved(hkpEntity* a_entity);  // compared: 0xb680b0
};
