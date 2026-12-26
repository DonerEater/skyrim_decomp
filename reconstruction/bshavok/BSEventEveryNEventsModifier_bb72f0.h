// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, its RTTI and its reflection data; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventEveryNEventsModifier: EXE_RTTI; the vtable of this class holds the function that calls 0xbb72f0
// hkbNode::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CommonLibSSE-NG gives slot 0xA of hkbNode; the parameter and the result type follow the listing
// a_message: GUESS(low)
// Functionbb72f0: GUESS(low); CrashLogger gives 0xbb72f0 only an address-based name on this class; the merged unit of its caller 0xbb7090 declares it as a free helper without the context argument
// a_context: GUESS(low); the behaviour context, as in the Activate slot of the node classes
// eventToCheckFor, eventToSend, numberOfEventsBeforeSend, minimumNumberOfEventsBeforeSend, randomizeNumberOfEvents, numberOfEventsSeen, calculatedNumberOfEventsBeforeSend: OBSERVED; member names, types and offsets in the image's reflection data
// HandleEvent, a_event: GUESS(low); virtual slot 6, which hands an event to the modifier
// hkbContext, hkbCharacter, hkbBehaviorGraph, hkbEvent, hkbEventProperty: from the included hkbEventQueue.h, labelled there
// hkPseudoRandomGenerator, NextInRange, unk00, current, a_count, kMultiplier, kIncrement: STANDIN GUESS(low); a linear congruential generator
// generator, graph: GUESS(low)
#pragma once

#include "BSLimbIKModifier_bb8880.h"
#include "hkbEventQueue.h"

constexpr std::uint32_t kMultiplier = 1664525;
constexpr std::uint32_t kIncrement = 1013904223;

class hkPseudoRandomGenerator
{
public:
    // Steps the generator and returns a value from 0 up to, but not including, a_count.
    std::uint32_t NextInRange(std::uint32_t a_count)
    {
        current = current * kMultiplier + kIncrement;
        return (current >> 13) % a_count;
    }

    std::uint32_t unk00;    // 00
    std::uint32_t current;  // 04
};
static_assert(offsetof(hkPseudoRandomGenerator, current) == 0x04, "hkPseudoRandomGenerator::current offset");

class BSEventEveryNEventsModifier : public hkbModifier
{
public:
    bool Unk_0A(hkStringPtr& a_message) override;      // 0A, 0xbb7240
    void Functionbb72f0(const hkbContext& a_context);  // 0xbb72f0

    // Virtual, slot 6; the merged base class gives that slot no arguments, so it is not declared as an override.
    void HandleEvent(const hkbContext& a_context, const hkbEvent& a_event);  // compared: 0xbb70c0

    hkbEventProperty eventToCheckFor;                    // 50
    hkbEventProperty eventToSend;                        // 60
    std::int8_t      numberOfEventsBeforeSend;           // 70
    std::int8_t      minimumNumberOfEventsBeforeSend;    // 71
    bool             randomizeNumberOfEvents;            // 72
    std::int32_t     numberOfEventsSeen;                 // 74
    std::int8_t      calculatedNumberOfEventsBeforeSend; // 78
};
static_assert(offsetof(BSEventEveryNEventsModifier, eventToCheckFor) == 0x50, "BSEventEveryNEventsModifier::eventToCheckFor offset");
static_assert(offsetof(BSEventEveryNEventsModifier, eventToSend) == 0x60, "BSEventEveryNEventsModifier::eventToSend offset");
static_assert(offsetof(BSEventEveryNEventsModifier, numberOfEventsBeforeSend) == 0x70, "BSEventEveryNEventsModifier::numberOfEventsBeforeSend offset");
static_assert(offsetof(BSEventEveryNEventsModifier, minimumNumberOfEventsBeforeSend) == 0x71, "BSEventEveryNEventsModifier::minimumNumberOfEventsBeforeSend offset");
static_assert(offsetof(BSEventEveryNEventsModifier, calculatedNumberOfEventsBeforeSend) == 0x78, "BSEventEveryNEventsModifier::calculatedNumberOfEventsBeforeSend offset");
static_assert(sizeof(BSEventEveryNEventsModifier) == 0x80, "BSEventEveryNEventsModifier size");
