// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgr14aae00, g_memMgr_369a810, g_memMgrState_369ac98, ScrapAlloc14aae00, Queue14aae00, QueueDeleter14aae00, QueueHolder14aae00: GUESS(low) STANDIN
// Ensure, Allocate, EnsureQueue, first, link, last, spare, writePos, readPos, count, queue, a_state, a_size, a_align, a_aligned, a_queue, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct MemMgr14aae00
{
    void  Ensure(std::uint32_t* a_state);                                       // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee at 0xcde250
};

extern MemMgr14aae00 g_memMgr_369a810;
extern std::uint32_t g_memMgrState_369ac98;

struct ScrapAlloc14aae00
{
    ScrapAlloc14aae00();  // callee at 0xce3f00

    std::uint64_t unk00;  // 00
};

struct Queue14aae00 : public ScrapAlloc14aae00
{
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memMgrState_369ac98 != 2) {
            g_memMgr_369a810.Ensure(&g_memMgrState_369ac98);
        }
        return g_memMgr_369a810.Allocate(a_size, 0, false);
    }

    Queue14aae00() :
        first(nullptr),
        link(&first),
        last(nullptr),
        spare(nullptr),
        writePos(nullptr),
        readPos(nullptr),
        count(0)
    {
    }

    void*         first;     // 08
    void**        link;      // 10
    void*         last;      // 18
    void*         spare;     // 20
    void*         writePos;  // 28
    void*         readPos;   // 30
    std::uint32_t count;     // 38
};
static_assert(sizeof(Queue14aae00) == 0x40, "Queue14aae00 size");

struct QueueDeleter14aae00
{
    // noexcept: target 0x14aae00 has no unwind state covering the call to 0x14ae780.
    void operator()(Queue14aae00* a_queue) const noexcept;  // callee at 0x14ae780
};

class QueueHolder14aae00
{
public:
    Queue14aae00* EnsureQueue();  // compared: 0x14aae00

    std::unique_ptr<Queue14aae00, QueueDeleter14aae00> queue;  // 00
};
