// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the two steps follow the merged units FreeFunction_cfb190 (filling the event) and BSInputEventQueue_cfb510 (appending it); written against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb6f0 BSInputEventQueue::Functioncfb6f0
// Adapted bodies: QueuedEventcfb6f0::Fill follows Functioncfb190 in reconstruction/unmapped/support/FreeFunction_cfb190.cpp (CC0-1.0), the append step BSInputEventQueue::EnqueueThumbstickEvent in reconstruction/unmapped/support/BSInputEventQueue_cfb510.cpp (MIT)
#include "BSInputEventQueue_cfb6f0.h"

// Fills the next free event of this kind and appends it to the queue; does nothing when both are in use.
void BSInputEventQueue::Functioncfb6f0(std::uint32_t a_kind, void* a_object,
    Vector_cfb190 a_point0, Vector_cfb190 a_point1, Vector_cfb190 a_point2,
    Vector_cfb190 a_point3, Vector_cfb190 a_point4, Vector_cfb190 a_point5,
    Color_cfb190 a_color)
{
    if (eventCount1C >= kMaxEvents388) {
        return;
    }

    events388[eventCount1C].Fill(a_kind, a_object, a_point0, a_point1, a_point2, a_point3, a_point4, a_point5, a_color);

    QueuedEventcfb6f0* const queued = &events388[eventCount1C];
    if (queueHead == nullptr) {
        queueHead = queued;
    }
    if (queueTail != nullptr) {
        queueTail->next = queued;
    }
    queueTail = queued;
    queued->next = nullptr;
    ++eventCount1C;
}
