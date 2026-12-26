// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the member function is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_e_f4.cpp:643
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::LatentPlayerMover: EXE_RTTI; an anonymous namespace holds it in the image
// BGSActorCellEvent, BGSActorCellEvent::CellFlag, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadTimerTicksce43d0, g_millisecondsPerTick20ccad8, BSTEventSource::RemoveSink5eba40, SkyrimScript::LatentPlayerMover::startTime, SkyrimScript::LatentPlayerMover::vm, SkyrimScript::LatentPlayerMover::stackID, SkyrimScript::LatentPlayerMover::moving, unkNN, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

// An actor that comes into a cell or goes out of one.
struct BGSActorCellEvent
{
    enum class CellFlag : std::uint32_t
    {
        kEnter = 0,
        kLeave = 1
    };

    std::uint32_t actor;   // 00
    std::uint32_t cellID;  // 04
    CellFlag      flags;   // 08
};
static_assert(offsetof(BGSActorCellEvent, flags) == 0x08, "BGSActorCellEvent::flags offset");

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                     // 00
    virtual BSEventNotifyControl ProcessEvent(const Event& a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void RemoveSink5eba40(BSTEventSink<Event>* a_sink);  // compared callee: 0x5eba40
};

std::int64_t ReadTimerTicksce43d0();  // compared callee: 0xce43d0

extern float g_millisecondsPerTick20ccad8;  // guess: the unit follows from the factor its product is scaled by

namespace SkyrimScript
{
    // Lets a script wait until the player is in another cell.
    class LatentPlayerMover : public BSTEventSink<BGSActorCellEvent>
    {
    public:
        ~LatentPlayerMover() override;                                                                                                       // 00
        BSEventNotifyControl ProcessEvent(const BGSActorCellEvent& a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource) override;  // 01

        std::int64_t        startTime;  // 08
        std::uint64_t       unk10;      // 10
        BSTSmartPointer<VM> vm;         // 18
        std::uint32_t       stackID;    // 20
        bool                moving;     // 24
    };
    static_assert(offsetof(LatentPlayerMover, stackID) == 0x20, "LatentPlayerMover::stackID offset");
}
