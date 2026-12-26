// Source exposure: mixed (the pinned image listing and its run-time type information; community names of the listener functions).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xba3ee0 hkpTriggerVolume::collisionRemovedCallback
// Adapted bodies: none
#include "hkpTriggerVolume_ba3ee0.h"

// Queues an event about the body that is not the volume's own.
void hkpTriggerVolume::collisionRemovedCallback(const CollisionEvent_ba3ee0& a_event)
{
    AddEvent(a_event.bodies[1 - a_event.source], 1);
}
