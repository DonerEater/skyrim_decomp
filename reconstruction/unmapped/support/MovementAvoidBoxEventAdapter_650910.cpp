// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSEventNotifyControl.h and BSTEventSink.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x650910 MovementAvoidBoxEventAdapter::ProcessEvent
// CI hash: 0x650910 ?ProcessEvent@MovementAvoidBoxEventAdapter@@UEAA?AW4BSEventNotifyControl@@PEBUPositionPlayerEvent@@PEAV?$BSTEventSource@UPositionPlayerEvent@@@@@Z
// Adapted bodies: none
#include "MovementAvoidBoxEventAdapter_650910.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context movement code uses here.
    constexpr std::uint32_t kMovementContext = 0x4B;
    // The one event type the adapter passes on: the player has been placed.
    constexpr std::uint32_t kPost = 3;
}

// Tells the movement manager when the player has been placed.
BSEventNotifyControl MovementAvoidBoxEventAdapter::ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource)
{
    AutoMemContext context(kMovementContext);
    if (a_event->type == kPost) {
        g_movementManager3230010->Function1210df0(1);
    }
    return BSEventNotifyControl::kContinue;
}
