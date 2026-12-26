// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the two steps follow the merged units FreeFunction_cfb190 (filling the event) and BSInputEventQueue_cfb510 (appending it); written against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Declared again: the queues in BSInputEventQueue_cfb3f0.h, BSInputEventQueue_cfb510.h and BSInputEventQueue_cfb5d0.h have no typed member for these events, and the record in FreeFunction_cfb190.h has no link member.
// Vector_cfb190, Color_cfb190: from FreeFunction_cfb190.h, labelled there
// BSInputEventQueue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again for the reason above
// BSInputEventQueue::queueHead, BSInputEventQueue::queueTail: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedEventcfb6f0: STANDIN GUESS(low)
// BSInputEventQueue::Functioncfb6f0, QueuedEventcfb6f0::Fill, eventCount1C, events388, kMaxEvents388, vtable, device, unk0C, next, unk18, unk28, unk30, points, color, unk00, unk20, unk4A8: GUESS(low)
// a_kind, a_object, a_point0, a_point1, a_point2, a_point3, a_point4, a_point5, a_color, queued: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_cfb190.h"

// One pooled event with six points and one block of four numbers; what it reports is not known.
struct QueuedEventcfb6f0
{
    // Stores the number, the object pointer, the six points and the four numbers.
    void Fill(std::uint32_t a_kind, void* a_object,
        Vector_cfb190 a_point0, Vector_cfb190 a_point1, Vector_cfb190 a_point2,
        Vector_cfb190 a_point3, Vector_cfb190 a_point4, Vector_cfb190 a_point5,
        Color_cfb190 a_color)
    {
        points[0] = a_point0;
        unk28 = a_kind;
        unk30 = a_object;
        points[1] = a_point1;
        points[2] = a_point2;
        points[3] = a_point3;
        points[4] = a_point4;
        points[5] = a_point5;
        color = a_color;
    }

    void* vtable;             // 00
    std::uint32_t device;     // 08
    std::uint32_t unk0C;      // 0C
    QueuedEventcfb6f0* next;  // 10
    std::uint8_t unk18[0x10];  // 18
    std::uint32_t unk28;      // 28
    void* unk30;              // 30
    Vector_cfb190 points[6];  // 38
    Color_cfb190 color;       // 80
};
static_assert(offsetof(QueuedEventcfb6f0, next) == 0x10, "next offset");
static_assert(offsetof(QueuedEventcfb6f0, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(QueuedEventcfb6f0, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(QueuedEventcfb6f0, points) == 0x38, "points offset");
static_assert(offsetof(QueuedEventcfb6f0, color) == 0x80, "color offset");
static_assert(sizeof(QueuedEventcfb6f0) == 0x90, "QueuedEventcfb6f0 size");

class BSInputEventQueue
{
public:
    static constexpr std::uint32_t kMaxEvents388 = 2;

    // Fills the next free event of this kind and appends it to the queue; does nothing when both are in use.
    void Functioncfb6f0(std::uint32_t a_kind, void* a_object,
        Vector_cfb190 a_point0, Vector_cfb190 a_point1, Vector_cfb190 a_point2,
        Vector_cfb190 a_point3, Vector_cfb190 a_point4, Vector_cfb190 a_point5,
        Color_cfb190 a_color);  // compared: 0xcfb6f0

    std::uint8_t unk00[0x1C];                       // 00
    std::uint32_t eventCount1C;                     // 1C
    std::uint8_t unk20[0x368];                      // 20
    QueuedEventcfb6f0 events388[kMaxEvents388];     // 388
    std::uint8_t unk4A8[0xB0];                      // 4A8
    QueuedEventcfb6f0* queueHead;                   // 558
    QueuedEventcfb6f0* queueTail;                   // 560
};
static_assert(offsetof(BSInputEventQueue, eventCount1C) == 0x1C, "eventCount1C offset");
static_assert(offsetof(BSInputEventQueue, events388) == 0x388, "events388 offset");
static_assert(offsetof(BSInputEventQueue, queueHead) == 0x558, "queueHead offset");
static_assert(offsetof(BSInputEventQueue, queueTail) == 0x560, "queueTail offset");
