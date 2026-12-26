// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione14680, QueueNode_e14680, QueueState_e14680, QueueHolder_e14680: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, SetEvent: OBSERVED; the kernel32 imports
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);

struct QueueNode_e14680
{
    void* handle;             // 00
    QueueNode_e14680* next;   // 08
    QueueNode_e14680* prev;   // 10
};
static_assert(offsetof(QueueNode_e14680, handle) == 0x00, "QueueNode_e14680::handle offset");
static_assert(offsetof(QueueNode_e14680, next) == 0x08, "QueueNode_e14680::next offset");
static_assert(offsetof(QueueNode_e14680, prev) == 0x10, "QueueNode_e14680::prev offset");

struct QueueState_e14680
{
    std::uint8_t lockSection[0x30];  // 00
    QueueNode_e14680* head;          // 30
    QueueNode_e14680* tail;          // 38
};
static_assert(offsetof(QueueState_e14680, head) == 0x30, "QueueState_e14680::head offset");
static_assert(offsetof(QueueState_e14680, tail) == 0x38, "QueueState_e14680::tail offset");

struct QueueHolder_e14680
{
    QueueState_e14680* queue;  // 00
};

void Functione14680(QueueHolder_e14680* a_holder);  // compared: 0xe14680
