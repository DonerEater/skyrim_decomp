// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names; the executable's run-time type information).
// Code origin: declarations adapted from the community headers and the cited sibling file; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the hkbEventBase and hkbEvent constructors from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140
// hkbBehaviorGraph, hkbBindable, hkbNode, hkbEventPayload, hkbEventQueue, hkbAttachmentManager, hkbGeneratorOutputListener, hkaDefaultAnimationControlMapperData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// isActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext::character, behavior, nodeToIndexMap, eventQueue, sharedEventQueue, generatorOutputListener, eventTriggeredTransition, world, attachmentManager, animationCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_03, Activate, Update, a_context, a_timestep, hkbEventBase::id, payload, sender, hkbBindable::variableBindingSet, cachedBindables, areBindablesCached, hkbNode::userData, name, id, cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// handleEvent, e, hkbContext, hkbEvent, hkbEventBase, hkBool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that slot 6 is handleEvent is a guess
// a_id, a_character, a_world, a_attachmentManager, a_animationCache, m_cBooleanValue: GUESS(low)
// unk24, Unk_01, Unk_02: GUESS(low)
// hkbGenerator: EXE_RTTI; partial view
// AutoMemContext, BSIntrusiveRefCounted, hkbCharacter: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bshavok/bhkWorld.h"
#include "BShkbAnimationGraph_7dd8c0.h"

class hkaDefaultAnimationControlMapperData;
class hkbAttachmentManager;
class hkbEventPayload;
class hkbEventQueue;
class hkbGeneratorOutputListener;
class hkbNode;

class hkBool
{
public:
    // Any value but zero is true.
    operator bool() const { return m_cBooleanValue != 0; }

    char m_cBooleanValue;  // 00
};

// What a behavior node is given to work with.
class hkbContext
{
public:
    hkbContext(hkbCharacter* a_character, ahkpWorld* a_world, hkbAttachmentManager* a_attachmentManager, void* a_animationCache);  // callee at 0xacae30

    hkbCharacter*                         character;                 // 00
    hkbBehaviorGraph*                     behavior;                  // 08
    void*                                 nodeToIndexMap;            // 10
    hkbEventQueue*                        eventQueue;                // 18
    hkaDefaultAnimationControlMapperData* sharedEventQueue;          // 20
    hkbGeneratorOutputListener*           generatorOutputListener;   // 28
    hkBool                                eventTriggeredTransition;  // 30
    ahkpWorld*                            world;                     // 38
    hkbAttachmentManager*                 attachmentManager;         // 40
    void*                                 animationCache;            // 48
};
static_assert(sizeof(hkbContext) == 0x50, "hkbContext size");

class hkbEventBase
{
public:
    // An event without a payload.
    explicit hkbEventBase(std::int32_t a_id) : id(a_id), payload(nullptr) {}
    // Shares the payload of the other event.
    hkbEventBase(const hkbEventBase& e) : id(e.id), payload(e.payload) {}

    std::int32_t     id;       // 00
    hkbEventPayload* payload;  // 08
};

class hkbEvent : public hkbEventBase
{
public:
    // An event without a payload or a sender.
    explicit hkbEvent(std::int32_t a_id) : hkbEventBase(a_id), sender(nullptr) {}
    hkbEvent(const hkbEvent& e) : hkbEventBase(e), sender(e.sender) {}

    hkbNode* sender;  // 10
};
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent size");

class hkbBindable : public hkReferencedObject
{
public:
    virtual void Unk_01();  // 01, like 02 a slot of the counted base, whose included declaration stops at the destructor
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03

    void*         variableBindingSet;  // 10
    void**        cachedBindables;     // 18; the data of an array
    std::int32_t  unk20;               // 20
    std::int32_t  unk24;               // 24
    bool          areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

// Partial view: the slots after the event one are left out.
class hkbNode : public hkbBindable
{
public:
    virtual void Activate(const hkbContext& a_context);                   // 04
    virtual void Update(const hkbContext& a_context, float a_timestep);  // 05
    virtual void handleEvent(const hkbContext& a_context, hkbEvent e);   // 06

    std::uint64_t userData;    // 30
    char*         name;        // 38
    std::uint16_t id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// Partial views: the slots the classes add are left out.
class hkbGenerator : public hkbNode
{
};

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::uint8_t unk48[0xE4];  // 048
    bool         isActive;     // 12C
};
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "isActive offset");
