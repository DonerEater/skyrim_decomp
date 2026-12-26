// Source exposure: mixed (class names in the pinned image; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, LatentPlayerMover, BSTSingletonImplicit, BGSActorCellEvent: EXE_RTTI; the image has the class in an unnamed namespace
// BSTEventSink, BSTEventSource, BSEventNotifyControl, ProcessEvent, BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in the included headers
// GetTeleportHelper: GUESS(low); the name that the merged callers at 0xa1ef60 and 0xa1f000 use
// Timer_a228a0, InitializeFrequency, VirtualMachine_a228a0, CountedVirtualMachine_a228a0, startTicks, unk08, timer, vm, stackId, waiting: GUESS(low); as in the merged skyrim/papyrus/LatentPlayerMover_a227b0.h, whose view has no constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer.h"

struct BGSActorCellEvent;

template <class T>
class BSTSingletonImplicit
{};

// Measures time with the performance counter.
struct Timer_a228a0
{
    // Stores the frequency of the performance counter for all timers.
    static void InitializeFrequency();  // callee at 0xce4380

    std::int64_t  startTicks = 0;  // 00
    std::uint64_t unk08 = 0;       // 08
};

// The script machine that waits for the result.
class VirtualMachine_a228a0
{
public:
    virtual ~VirtualMachine_a228a0();
};

class CountedVirtualMachine_a228a0 : public VirtualMachine_a228a0, public BSIntrusiveRefCounted
{
public:
    ~CountedVirtualMachine_a228a0() override;
};

namespace SkyrimScript
{
// Moves the player for a script and answers the script once the player has arrived in the cell.
class LatentPlayerMover : public BSTEventSink<BGSActorCellEvent>, public BSTSingletonImplicit<LatentPlayerMover>
{
public:
    // vm starts empty because the only object is static; the image does not set it.
    LatentPlayerMover()
    {
        Timer_a228a0::InitializeFrequency();
    }

    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_source) override;  // 0xa227b0

    Timer_a228a0                                  timer;    // 08
    BSTSmartPointer<CountedVirtualMachine_a228a0> vm;       // 18
    std::uint32_t                                 stackId = 0;      // 20
    bool                                          waiting = false;  // 24
};
static_assert(offsetof(LatentPlayerMover, vm) == 0x18, "LatentPlayerMover::vm offset");
static_assert(sizeof(LatentPlayerMover) == 0x28, "the size its deleting destructor passes to the delete");
}

SkyrimScript::LatentPlayerMover* GetTeleportHelper();  // compared: 0xa228a0
