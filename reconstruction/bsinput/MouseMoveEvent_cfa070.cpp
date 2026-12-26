// Source exposure: mixed (community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcfa070 MouseMoveEvent::MouseMoveEvent
// CI hash: 0xcfa070 ??0MouseMoveEvent@@QEAA@XZ
// Adapted bodies: none
#include "MouseMoveEvent_cfa070.h"

// Creates a mouse movement event with an empty name, no next event and no movement.
MouseMoveEvent::MouseMoveEvent()
    : mouseInputX(0)
    , mouseInputY(0)
{
    device = kMouse;
    eventType = INPUT_EVENT_TYPE::kMouseMove;
    idCode = kMouseMoveIDCode;
}
