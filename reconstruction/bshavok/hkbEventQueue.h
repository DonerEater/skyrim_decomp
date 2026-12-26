// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; the Fallout 4 sibling, for one keyword).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an opaque class there, the members are from the listing
// hkbEvent, sender: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbEventProperty, hkbEventPayload, hkbContext, hkbCharacter, hkbBehaviorGraph, hkbNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only the members the compared code reads
// character, eventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// id, payload, setup, animationSkeleton: OBSERVED; member names and offsets in the image's reflection data
// behaviorGraph, pseudoRandomGenerator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbCharacterSetup, hkaSkeleton: OBSERVED STANDIN; class names in the image's reflection data
// hkQueue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged hkpBallGun_ba7490.h has the name too
// hkQueue::Enqueue, SetCapacity, _data, _capacity, _head, _tail, _elementsInUse: GUESS(low) STANDIN; members as in the merged hkpBallGun_ba7490.h; a ring buffer that doubles when it is full
// hkbSymbolIdMap, ToShared, ToLocal: from hkbSymbolIdMap.h, labelled there
// symbolIdMap, takesLocalIds, Translate, hkbEventQueue::Enqueue, GetEventQueue: GUESS(low); what the compared code does
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141880000_2_f4.cpp:158 hkbEventQueue::enqueueWithExternalId (the __forceinline on Enqueue only; the bodies here were written before it was opened; CC0-1.0)
// GetNodeClone: GUESS(low); as in the merged hkbNode_ae7260.h; the merged Objace660::Functionace660 holds the callee at 0xace660
// a_event, a_sender, a_id, a_capacity, a_node, newEvent: GUESS(low)
// events: GUESS(low); as in the merged hkbEventSequencedData_b1ade0.h
// unk00, unk08, unk60: GUESS(low); placeholders for what is not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbSymbolIdMap.h"

class hkbNode;
class hkPseudoRandomGenerator;
class hkbEventPayload;
class hkaSkeleton;

// An event as a node stores it: the number of the event and data that goes with it.
class hkbEventProperty
{
public:
    std::int32_t              id;       // 00, -1 when no event is set
    hkRefPtr<hkbEventPayload> payload;  // 08
};
static_assert(offsetof(hkbEventProperty, payload) == 0x8, "hkbEventProperty::payload offset");
static_assert(sizeof(hkbEventProperty) == 0x10, "hkbEventProperty size");

// An event on its way through a queue, with the node that sent it.
class hkbEvent
{
public:
    hkbEvent(const hkbEventProperty& a_event, const hkbNode* a_sender) :
        id(a_event.id),
        payload(a_event.payload._ptr),
        sender(a_sender)
    {}

    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
    const hkbNode*   sender;   // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

// A ring buffer.
template <class T>
class hkQueue
{
public:
    // Adds a copy of a_event at the end and makes more room first when there is none.
    void Enqueue(const T& a_event)
    {
        if (_elementsInUse >= _capacity) {
            if (_capacity == 0) {
                SetCapacity(8);
            } else {
                SetCapacity(_capacity * 2);
            }
        }
        if (_tail == _capacity) {
            _tail = 0;
        }
        _data[_tail] = a_event;
        _tail++;
        _elementsInUse++;
    }

    T*           _data;           // 00
    std::int32_t _capacity;       // 08
    std::int32_t _head;           // 0C
    std::int32_t _tail;           // 10
    std::int32_t _elementsInUse;  // 14

private:
    void SetCapacity(std::int32_t a_capacity);  // callee at 0xacb130 for hkbEvent, declared only
};
static_assert(sizeof(hkQueue<hkbEvent>) == 0x18, "hkQueue size");

class hkbEventQueue
{
public:
    // Queues the event a_event for a_sender, with its number translated for this queue.
    // force-inline, as the Fallout 4 sibling declares the enqueue functions of this class: Havok marks its small queue and array helpers that way.
    __forceinline void Enqueue(const hkbEventProperty& a_event, const hkbNode* a_sender)
    {
        hkbEvent newEvent(a_event, a_sender);
        newEvent.id = Translate(newEvent.id);
        events.Enqueue(newEvent);
    }

    hkQueue<hkbEvent> events;         // 00
    hkbSymbolIdMap*   symbolIdMap;    // 18
    bool              takesLocalIds;  // 20

private:
    std::int32_t Translate(std::int32_t a_id) const
    {
        if (!symbolIdMap) {
            return a_id;
        }
        if (takesLocalIds) {
            return symbolIdMap->ToShared(a_id);
        }
        return symbolIdMap->ToLocal(a_id);
    }
};
static_assert(offsetof(hkbEventQueue, symbolIdMap) == 0x18, "hkbEventQueue::symbolIdMap offset");
static_assert(offsetof(hkbEventQueue, takesLocalIds) == 0x20, "hkbEventQueue::takesLocalIds offset");

class hkbBehaviorGraph
{
public:
    // The template a cloned node was made from, or the node itself. Callee at 0xace660, declared only.
    const hkbNode* GetNodeClone(const hkbNode* a_node) const;

    std::uint8_t             unk00[0x78];            // 00
    hkPseudoRandomGenerator* pseudoRandomGenerator;  // 78
};
static_assert(offsetof(hkbBehaviorGraph, pseudoRandomGenerator) == 0x78, "hkbBehaviorGraph::pseudoRandomGenerator offset");

class hkbCharacterSetup
{
public:
    std::uint8_t unk00[0x20];        // 00
    hkaSkeleton* animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");

class hkbCharacter
{
public:
    std::uint8_t       unk00[0x50];    // 00
    hkbCharacterSetup* setup;          // 50
    hkbBehaviorGraph*  behaviorGraph;  // 58
    std::uint8_t       unk60[0x20];    // 60
    hkbEventQueue*     eventQueue;     // 80
};
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");
static_assert(offsetof(hkbCharacter, eventQueue) == 0x80, "hkbCharacter::eventQueue offset");

class hkbContext
{
public:
    // The queue of this update, or the character's own when there is none.
    hkbEventQueue* GetEventQueue() const { return eventQueue ? eventQueue : character->eventQueue; }

    hkbCharacter*  character;    // 00
    std::uint8_t   unk08[0x10];  // 08
    hkbEventQueue* eventQueue;   // 18
};
static_assert(offsetof(hkbContext, eventQueue) == 0x18, "hkbContext::eventQueue offset");
