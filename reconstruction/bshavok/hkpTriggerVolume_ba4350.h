// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriggerVolume, hkpWorldPostSimulationListener, hkpContactListener, hkpEntityListener, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared; the merged hkpTriggerVolume_ba4260.h keeps the two arrays as unknown bytes
// overlappingBodies, eventQueue, triggerBody, sortValue, body, operation: OBSERVED; names and offsets from the image's reflection data
// hkpEntity::world, ContactPointCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity: EXE_RTTI STANDIN
// Functionba4350, GetClassType, CalcContentStatistics, Slot03, TriggerEvent, EventType, kEventUnk6, EventInfo, RemovePostSimulationListener, WorldView_ba4350, ReleaseExtension_ba4820, a_body, a_event, a_listener, a_world, a_collector, a_class, numBodies, numEvents: GUESS(low)
// hkClass, hkStatisticsCollector: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared only
// hkReferencedObject, removeReference, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkClass;
class hkStatisticsCollector;

// The physics world; only the call that this function makes is declared.
class WorldView_ba4350
{
public:
    void RemovePostSimulationListener(hkpWorldPostSimulationListener* a_listener);  // callee at 0xb591a0, compared as WorldListenersb591a0::Remove
};

// Gives up one use of a world extension. The merged FreeFunction_ba4820.h cannot stand next to the shared header.
void ReleaseExtension_ba4820(WorldView_ba4350* a_world);  // callee at 0xba4820, compared as Functionba4820

class hkpEntity : public hkReferencedObject
{
public:
    WorldView_ba4350* world;  // 10
};

class hkpRigidBody : public hkpEntity
{};

class hkpContactListener
{
public:
    virtual void ContactPointCallback(const void* a_event);
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

// Reports which bodies enter and leave the space of one body.
class hkpTriggerVolume : public hkReferencedObject, public hkpContactListener, public hkpWorldPostSimulationListener, public hkpEntityListener
{
public:
    enum EventType : std::int32_t
    {
        kEventUnk6 = 6  // guess: the body left because the volume goes away
    };

    // An event that waits for the end of the step.
    struct EventInfo
    {
        std::uint64_t sortValue;  // 00
        hkpRigidBody* body;       // 08
        std::int32_t  operation;  // 10
    };
    static_assert(sizeof(EventInfo) == 0x18, "EventInfo size");

    virtual const hkClass* GetClassType() const;                                                           // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void Slot03();                                                                                 // 03
    virtual void TriggerEvent(hkpRigidBody* a_body, EventType a_event);                                    // 04

    // Takes the volume out of the world and lets go of every body it knows.
    void Functionba4350();  // compared: 0xba4350

    hkArray<hkpRigidBody*> overlappingBodies;  // 28
    hkArray<EventInfo>     eventQueue;         // 38
    hkpRigidBody*          triggerBody;        // 48
};
static_assert(offsetof(hkpTriggerVolume, overlappingBodies) == 0x28, "overlappingBodies offset");
static_assert(offsetof(hkpTriggerVolume, eventQueue) == 0x38, "eventQueue offset");
static_assert(offsetof(hkpTriggerVolume, triggerBody) == 0x48, "triggerBody offset");
