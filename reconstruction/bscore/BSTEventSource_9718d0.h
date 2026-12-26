// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community class
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, BSTEventSource::SendEvent, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray: from bscore/BSTArray_3c39c0.h; BSSpinLock: from bscore/BSSpinLock.h; BSTEventSink: from bscore/BSTEventSink.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTEventSink.h"

// Hands each event of one type to its sinks; sinks that come or go meanwhile wait in lists of their own.
template <class Event>
class BSTEventSource
{
public:
    // One body per event type; each unit names the callee it uses. The community header takes a pointer.
    void SendEvent(const Event& a_event);

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void*>) == 0x58, "BSTEventSource size");
