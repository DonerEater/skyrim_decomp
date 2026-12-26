// Source exposure: mixed (the pinned image listing and its run-time type information; community names of the listener functions).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriggerVolume: EXE_RTTI
// CollisionEvent_ba3ee0, ReferencedObject_ba3ee0, TriggerListener_ba3ee0, Body_ba3ee0, source, bodies, unk08, a_event, a_body, a_kind: GUESS(low)
// contactPointCallback, collisionAddedCallback, collisionRemovedCallback, hkpContactPointEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpTriggerVolume_ba38d0.h
// AddEvent: GUESS(low); as in the merged hkpTriggerVolume_ba4900.h
#pragma once

#include <cstddef>
#include <cstdint>

struct Body_ba3ee0;
struct hkpContactPointEvent;

// Two bodies touch or part; the listener that is told belongs to one of them.
struct CollisionEvent_ba3ee0
{
    std::int32_t source;     // 00; which of the two bodies the listener belongs to
    Body_ba3ee0* bodies[2];  // 08
};

class ReferencedObject_ba3ee0
{
public:
    virtual ~ReferencedObject_ba3ee0();

    std::uint64_t unk08;  // 08
};

class TriggerListener_ba3ee0
{
public:
    virtual void contactPointCallback(const hkpContactPointEvent& a_event);       // 00
    virtual void collisionAddedCallback(const CollisionEvent_ba3ee0& a_event);    // 01
    virtual void collisionRemovedCallback(const CollisionEvent_ba3ee0& a_event);  // 02
};

// A partial view: the merged hkpTriggerVolume_ba38d0.h has all bases and members, but does not declare the two functions below.
class hkpTriggerVolume : public ReferencedObject_ba3ee0, public TriggerListener_ba3ee0
{
public:
    void collisionRemovedCallback(const CollisionEvent_ba3ee0& a_event) override;  // compared: 0xba3ee0
    void AddEvent(Body_ba3ee0* a_body, std::int32_t a_kind);                      // callee at 0xba4900
};
