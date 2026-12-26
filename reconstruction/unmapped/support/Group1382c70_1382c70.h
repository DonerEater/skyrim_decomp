// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Stoppable1382c70, Unk_01, Unk_02, Unk_03, Stop, RequestStop, stopRequested, exchange, unk08, unk10, atomic, Entry1382c70, object, owner, Group1382c70, Prepare, Function1382c70, First, entries, heap, empty, data, local, Last, count, unk00, FixedVector1281c90: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"

// Something that can be told to stop, once.
class Stoppable1382c70
{
public:
    virtual ~Stoppable1382c70();  // 00
    virtual void Unk_01();        // 01
    virtual void Unk_02();        // 02
    virtual void Unk_03();        // 03
    virtual void Stop();          // 04

    // Stops the object. Only the first call has an effect.
    void RequestStop()
    {
        if (!stopRequested.exchange(true)) {
            Stop();
        }
    }

    std::uint64_t     unk08;          // 08
    std::uint8_t      unk10;          // 10
    std::atomic<bool> stopRequested;  // 11
};

struct Entry1382c70
{
    Stoppable1382c70* object;  // 00
    void*             owner;   // 08
};
static_assert(sizeof(Entry1382c70) == 0x10, "Entry1382c70 size");

class Group1382c70
{
public:
    void Prepare();          // callee at 0x1382720
    void Function1382c70();  // compared: 0x1382c70

    // The entries, wherever they are kept.
    Entry1382c70* First()
    {
        if (!entries.heap.empty()) {
            return entries.heap.data();
        }
        return entries.local();
    }
    Entry1382c70* Last()
    {
        if (!entries.heap.empty()) {
            return entries.heap.data() + entries.count;
        }
        return entries.local() + entries.count;
    }

    std::uint64_t                        unk00[4];  // 00
    FixedVector1281c90<Entry1382c70, 10> entries;   // 20
};
static_assert(offsetof(Group1382c70, entries) == 0x20, "Group1382c70::entries offset");
