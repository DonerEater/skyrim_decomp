// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5f7bc0, CriticalSection_5f7bc0, LockGuard_5f7bc0, String_5f7bc0, Node_5f7bc0, FallbackHandler_5f7bc0, g_fallback_5f7bc0, Dispatch_5f7bc0, Queue_5f7bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct CriticalSection_5f7bc0
{
    void* debugInfo;            // 00
    long lockCount;             // 08
    long recursionCount;        // 0C
    void* owningThread;         // 10
    void* lockSemaphore;        // 18
    std::uintptr_t spinCount;   // 20
};
static_assert(sizeof(CriticalSection_5f7bc0) == 0x28, "CriticalSection_5f7bc0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_5f7bc0* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_5f7bc0* a_cs);

struct LockGuard_5f7bc0
{
    // Acquires the critical section on construction.
    inline explicit LockGuard_5f7bc0(CriticalSection_5f7bc0* a_cs)
        : cs(a_cs)
    {
        EnterCriticalSection(cs);
    }

    // Releases the critical section if held.
    inline ~LockGuard_5f7bc0()
    {
        if (cs) {
            LeaveCriticalSection(cs);
        }
    }

    CriticalSection_5f7bc0* cs;  // 00
};

struct String_5f7bc0
{
    ~String_5f7bc0();  // callee at 0x10d6a0

    char* data;              // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_5f7bc0) == 0x10, "String_5f7bc0 size");

struct Node_5f7bc0
{
    std::uint64_t unk00;          // 00
    String_5f7bc0 str08;          // 08
    std::uint64_t unk18;          // 18
    String_5f7bc0 str20;          // 20
    void* obj30;                  // 30
    std::shared_ptr<void> sp38;   // 38
    Node_5f7bc0* next;            // 48
};
static_assert(offsetof(Node_5f7bc0, str08) == 0x08, "Node_5f7bc0::str08 offset");
static_assert(offsetof(Node_5f7bc0, str20) == 0x20, "Node_5f7bc0::str20 offset");
static_assert(offsetof(Node_5f7bc0, obj30) == 0x30, "Node_5f7bc0::obj30 offset");
static_assert(offsetof(Node_5f7bc0, sp38) == 0x38, "Node_5f7bc0::sp38 offset");
static_assert(offsetof(Node_5f7bc0, next) == 0x48, "Node_5f7bc0::next offset");
static_assert(sizeof(Node_5f7bc0) == 0x50, "Node_5f7bc0 size");

struct FallbackHandler_5f7bc0
{
    void Handle(void* a_obj);  // callee at 0x1257f70
};

extern FallbackHandler_5f7bc0* g_fallback_5f7bc0;

void Dispatch_5f7bc0(void* a_obj, std::shared_ptr<void> a_sp, std::uint64_t* a_arg);  // callee at 0x5fccb0

struct Queue_5f7bc0
{
    Node_5f7bc0* head;            // 00
    std::uint64_t unk08;          // 08
    CriticalSection_5f7bc0 lock;  // 10
    std::uint32_t count;          // 38
};
static_assert(offsetof(Queue_5f7bc0, lock) == 0x10, "Queue_5f7bc0::lock offset");
static_assert(offsetof(Queue_5f7bc0, count) == 0x38, "Queue_5f7bc0::count offset");

void Function5f7bc0(Queue_5f7bc0* a_self);  // compared: 0x5f7bc0
