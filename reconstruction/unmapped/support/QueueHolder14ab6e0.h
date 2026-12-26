// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x14aae00 (unmapped/support/QueueHolder14aae00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MemMgr14ab6e0, g_memMgr_369a810, g_memMgrState_369ac98, ScrapAlloc14ab6e0, Queue14ab6e0, QueueDeleter14ab6e0, QueueHolder14ab6e0: GUESS(low) STANDIN
// Ensure, Allocate, EnsureQueue, first, link, last, spare, writePos, readPos, count, queue, a_state, a_size, a_align, a_aligned, a_queue, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>

struct MemMgr14ab6e0
{
    void  Ensure(std::uint32_t* a_state);                                       // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee at 0xcde250
};

extern MemMgr14ab6e0 g_memMgr_369a810;

extern std::uint32_t g_memMgrState_369ac98;

struct ScrapAlloc14ab6e0
{
    ScrapAlloc14ab6e0();  // callee at 0xce3f00

    std::uint64_t unk00;  // 00
};

struct Queue14ab6e0 : public ScrapAlloc14ab6e0
{
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memMgrState_369ac98 != 2) {
            g_memMgr_369a810.Ensure(&g_memMgrState_369ac98);
        }
        return g_memMgr_369a810.Allocate(a_size, 0, false);
    }

    Queue14ab6e0() :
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

static_assert(sizeof(Queue14ab6e0) == 0x40, "Queue14ab6e0 size");

struct QueueDeleter14ab6e0
{
    // noexcept: target 0x14ab6e0 has no unwind state covering the call to 0x14ae630.
    void operator()(Queue14ab6e0* a_queue) const noexcept;  // callee at 0x14ae630
};

class QueueHolder14ab6e0
{
public:
    Queue14ab6e0* EnsureQueue();  // compared: 0x14ab6e0

    std::unique_ptr<Queue14ab6e0, QueueDeleter14ab6e0> queue;  // 00
};
