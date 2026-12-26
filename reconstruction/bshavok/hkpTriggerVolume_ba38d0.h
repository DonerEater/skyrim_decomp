// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; a function name from the 2013 symbol map; CrashLogger PDB names, also through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriggerVolume: EXE_RTTI
// hkpContactListener, hkpEntityListener: EXE_RTTI
// hkpEntity, hkpWorld, world, hkpPropertyValue, data, unk08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// addContactListener, removeContactListener, setProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// removeReferences: SYMBOLS(tesv-2013-map)
// addEntityListener, removeEntityListener, removeProperty, PropertyKey, kTriggerVolumeOrder, kTriggerVolume, Event, g_int32664f4: GUESS(low)
// contactPointCallback, collisionAddedCallback, collisionRemovedCallback, contactPointAddedCallback, contactPointRemovedCallback, contactProcessCallback, hkpContactPointEvent, hkpCollisionEvent, hkpContactPointAddedEvent, hkpContactPointRemovedEvent, hkpContactProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the functions start with a capital letter there
// addTriggerVolume, unk00, unk10, unk28, unk38, unk48, unk50, a_body, a_event, a_key, a_listener, a_numObjects, a_objects, a_stride, a_value, a_world: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpWorld;
struct hkpContactPointEvent;
struct hkpCollisionEvent;
struct hkpContactPointAddedEvent;
struct hkpContactPointRemovedEvent;
struct hkpContactProcessEvent;

// The interfaces that the volume registers itself with; only their destructors matter here.
class hkpContactListener
{
public:
    virtual void contactPointCallback(const hkpContactPointEvent& a_event);   // 00
    virtual void collisionAddedCallback(const hkpCollisionEvent& a_event);    // 01
    virtual void collisionRemovedCallback(const hkpCollisionEvent& a_event);  // 02
    virtual ~hkpContactListener() {}                                                      // 03
    virtual void contactPointAddedCallback(hkpContactPointAddedEvent& a_event);      // 04
    virtual void contactPointRemovedCallback(hkpContactPointRemovedEvent& a_event);  // 05
    virtual void contactProcessCallback(hkpContactProcessEvent& a_event);            // 06
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}
};

// A number or a pointer that is attached to a body under a key.
struct hkpPropertyValue
{
    hkpPropertyValue(int a_value) : data(static_cast<std::uint64_t>(static_cast<std::int64_t>(a_value))) {}
    hkpPropertyValue(void* a_value) : data(reinterpret_cast<std::uint64_t>(a_value)) {}

    std::uint64_t data;  // 00
};

class hkpEntity : public hkReferencedObject
{
public:
    void             addContactListener(hkpContactListener* a_listener);          // callee at 0xb4aea0
    void             removeContactListener(hkpContactListener* a_listener);       // callee at 0xb4af40
    void             addEntityListener(hkpEntityListener* a_listener);            // callee at 0xb4abb0
    void             removeEntityListener(hkpEntityListener* a_listener);         // callee at 0xb4aca0
    void             setProperty(std::uint32_t a_key, hkpPropertyValue a_value);  // callee at 0xb5d6d0
    hkpPropertyValue removeProperty(std::uint32_t a_key);                         // callee at 0xb5d770

    hkpWorld* world;  // 10
};

void removeReferences(const hkReferencedObject* const* a_objects, int a_numObjects, int a_stride);  // callee at 0xaa29b0

extern int g_int32664f4;  // 0x32664f4, the priority that a trigger volume gives its body

// Reports the bodies that enter and leave another body.
class hkpTriggerVolume : public hkReferencedObject,
                         public hkpContactListener,
                         public hkpWorldPostSimulationListener,
                         public hkpEntityListener
{
public:
    // The keys under which the body knows its volume.
    enum PropertyKey : std::uint32_t
    {
        kTriggerVolumeOrder = 0x1130,
        kTriggerVolume = 0x1310
    };

    // A body that entered or left since the last step.
    struct Event
    {
        std::uint64_t       unk00;  // 00
        hkReferencedObject* unk08;  // 08
        std::uint64_t       unk10;  // 10
    };

    hkpTriggerVolume(hkpEntity* a_body);
    ~hkpTriggerVolume() override;

    void addTriggerVolume(hkpWorld* a_world);  // callee at 0xba4310

    hkArray<hkReferencedObject*> unk28;  // 28
    hkArray<Event>               unk38;  // 38
    hkpEntity*                   unk48;  // 48
    std::int32_t                 unk50;  // 50
};
static_assert(sizeof(hkpTriggerVolume) == 0x58, "hkpTriggerVolume size");
