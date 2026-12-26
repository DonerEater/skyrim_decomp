// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSEventNotifyControl.h and BSTEventSink.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAvoidBoxEventAdapter, PositionPlayerEvent: EXE_RTTI
// MovementAvoidBoxEventAdapter::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of BSTEventSink
// PositionPlayerEvent::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a value of PositionPlayerEvent::EVENT_TYPE
// MovementManager3230010, ::Function1210df0, a_arg1, g_movementManager3230010, kMovementContext, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/BSEventNotifyControl.h"

#include <cstdint>

struct PositionPlayerEvent
{
    std::uint32_t type;  // 00
};

class MovementManager3230010
{
public:
    void Function1210df0(std::uint32_t a_arg1);
};
extern MovementManager3230010* g_movementManager3230010;

class MovementAvoidBoxEventAdapter : public BSTEventSink<PositionPlayerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01
};
