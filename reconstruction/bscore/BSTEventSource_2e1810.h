// Source exposure: mixed (community headers; sibling sources through bscore/BSTArray_3ac6e0.h; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource: EXE_RTTI STANDIN
// sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSTArray, BSTEventSink: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "BSSpinLock.h"
#include "BSTArray_3ac6e0.h"
#include "BSTEventSink.h"

// Sends events of one kind to those who asked for them. Partial view: only the members.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");
