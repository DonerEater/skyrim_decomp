// Source exposure: mixed (names from the 2013 map; CrashLogger PDB names and layouts; community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityCallbackUtil: STANDIN SYMBOLS(tesv-2013-map); declared again because the merged hkpEntityCallbackUtil_b67fb0.h brings an hkpEntity without the contact listeners
// fireContactPoint: GUESS(medium); named after the listener slot that it calls and its timer text
// g_timerContactPoint: GUESS(low); a timer name in the image, bound by address
// a_entity, a_event, i, j: GUESS(low)
// hkpEntity, hkpEntity::contactListeners, hkSmallArray: declared and labelled in hkpEntity_b4af40.h
// hkpContactListener, hkpContactPointEvent, writeTimerCommand, g_timerEnd: declared and labelled in hkpWorldCallbackUtil_b69d40.h
#pragma once

#include "hkpEntity_b4af40.h"
#include "hkpWorldCallbackUtil_b69d40.h"

// The name of the timer around each call.
extern const char g_timerContactPoint[];  // 0x19f56d4

// Tells the listeners of an entity what happened to it.
class hkpEntityCallbackUtil
{
public:
    static void fireContactPoint(hkpEntity* a_entity, const hkpContactPointEvent& a_event);  // compared: 0xb68940
};
