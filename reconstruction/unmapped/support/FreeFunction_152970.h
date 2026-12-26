// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function152970, Entry_152970, Bucket_152970, QueueRing_152970, QueueHost_152970, FixedStr_152970, Elem_152970, SmallArray_152970, g_host_152970, Release_eb1100, Free_ce2900, Push, Enqueue, ReleaseEntry, GetData, unk00, ctrl0C, unk10, next18, lock00, unk04, head08, tail10, buckets00, activeIdx30, queue1F8, data, entry00, name08, capacity00, heap, local, size28, a_ms, a_entry, a_delay, a_self, a_freeBuffer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t a_ms);

struct Entry_152970
{
    std::uint32_t unk00[3];  // 00..0B
    long          ctrl0C;    // 0C
    std::uint64_t unk10;     // 10
    Entry_152970* next18;    // 18
};
static_assert(offsetof(Entry_152970, ctrl0C) == 0x0C, "Entry_152970::ctrl0C offset");
static_assert(offsetof(Entry_152970, next18) == 0x18, "Entry_152970::next18 offset");

struct Bucket_152970
{
    void Push(Entry_152970* a_entry)
    {
        // Spin on the bucket lock until acquired.
        while (_InterlockedCompareExchange(&lock00, 1, 0) != 0) {
            Sleep(0u);
        }
        // Order queued-entry stores after acquiring the bucket lock.
        _mm_mfence();
        *tail10 = a_entry;
        tail10 = &a_entry->next18;
        lock00 = 0;
        // Publish released lock after updating the tail pointer.
        _mm_mfence();
    }

    long           lock00;  // 00
    std::uint32_t  unk04;   // 04
    Entry_152970*  head08;  // 08
    Entry_152970** tail10;  // 10
};
static_assert(sizeof(Bucket_152970) == 0x18, "Bucket_152970 size");

struct QueueRing_152970
{
    void Enqueue(Entry_152970* a_entry, std::uint32_t a_delay)
    {
        std::uint32_t idx = activeIdx30 + a_delay;
        idx &= 1u;
        buckets00[idx].Push(a_entry);
    }

    Bucket_152970          buckets00[2];  // 00..2F
    // volatile: turn index updated via interlocked compare-exchange across threads
    volatile std::uint32_t activeIdx30;  // 30
};
static_assert(offsetof(QueueRing_152970, activeIdx30) == 0x30, "QueueRing_152970::activeIdx30 offset");

struct QueueHost_152970
{
    void ReleaseEntry(Entry_152970* a_entry)
    {
        long cur = a_entry->ctrl0C;
        bool done;
        do {
            const long expected = cur;
            if (expected == 0x30000001) {
                // Atomically transition the last reference to released state.
                cur = _InterlockedCompareExchange(&a_entry->ctrl0C, 0x40000000, expected);
                if (cur == expected) {
                    queue1F8.Enqueue(a_entry, 1u);
                    return;
                }
                done = false;
            } else {
                // Atomically decrement non-final reference count.
                cur = _InterlockedCompareExchange(&a_entry->ctrl0C, expected - 1, expected);
                done = (cur == expected);
            }
        } while (!done);
    }

    std::uint8_t     unk00[0x1F8];  // 000..1F7
    QueueRing_152970 queue1F8;      // 1F8..22B
};
static_assert(offsetof(QueueHost_152970, queue1F8) == 0x1F8, "QueueHost_152970::queue1F8 offset");

extern QueueHost_152970* g_host_152970;  // data at 0x219dee8

struct FixedStr_152970
{
    void Release_eb1100();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_152970) == 0x08, "FixedStr_152970 size");

struct Elem_152970
{
    Entry_152970*   entry00;  // 00
    FixedStr_152970 name08;   // 08
};
static_assert(sizeof(Elem_152970) == 0x10, "Elem_152970 size");

struct SmallArray_152970
{
    void Free_ce2900();  // callee at 0xce2900

    Elem_152970* GetData()
    {
        return capacity00 < 0 ? local : heap;
    }

    std::int32_t  capacity00;  // 00
    std::uint32_t unk04;       // 04
    union
    {
        Elem_152970* heap;      // 08
        Elem_152970  local[2];  // 08..27
    };
    std::uint32_t size28;  // 28
};
static_assert(offsetof(SmallArray_152970, local) == 0x08, "SmallArray_152970::local offset");
static_assert(offsetof(SmallArray_152970, size28) == 0x28, "SmallArray_152970::size28 offset");

void Function152970(SmallArray_152970* a_self, bool a_freeBuffer);  // compared: 0x152970
