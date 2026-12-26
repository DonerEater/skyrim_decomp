// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1562bf0, Node_1562bf0, NodePool_1562bf0, Map_1562bf0, MapHost_1562bf0, MemCtxScope_1562bf0, LockGuard_1562bf0, QueueOwner_1562bf0, g_tlsMemCtx_1562bf0_tls_0x768, g_pool_1562bf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

extern __declspec(thread) std::uint32_t g_tlsMemCtx_1562bf0_tls_0x768;

struct Node_1562bf0
{
    std::uint32_t key;  // 00
};

struct NodePool_1562bf0
{
    Node_1562bf0* GetNext(Node_1562bf0* a_node);
    void SetNext(Node_1562bf0* a_node, Node_1562bf0* a_next);
    void FreeNode(Node_1562bf0* a_node);
};

extern NodePool_1562bf0 g_pool_1562bf0;

struct Map_1562bf0
{
    bool InsertImpl(const std::uint32_t& a_key, Node_1562bf0* const& a_node, std::uint8_t& a_out);
};

struct MapHost_1562bf0
{
    std::uint64_t unk00;  // 00
    Map_1562bf0 map;      // 08
};
static_assert(offsetof(MapHost_1562bf0, map) == 0x08, "MapHost_1562bf0::map offset");

struct MemCtxScope_1562bf0
{
    explicit MemCtxScope_1562bf0(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx_1562bf0_tls_0x768;
        g_tlsMemCtx_1562bf0_tls_0x768 = a_tag;
    }

    ~MemCtxScope_1562bf0()
    {
        g_tlsMemCtx_1562bf0_tls_0x768 = prev;
    }

    std::uint32_t prev;  // 00
};

struct LockGuard_1562bf0
{
    // volatile: spin-lock word updated via interlocked compare-exchange
    explicit LockGuard_1562bf0(volatile long* a_lock)
        : lock(a_lock)
    {
        // Acquire the spin lock via atomic compare-exchange.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // Order subsequent queue accesses after lock acquisition.
        _mm_mfence();
    }

    ~LockGuard_1562bf0()
    {
        if (lock) {
            *lock = 0;
            // Release the spin lock after queue updates complete.
            _mm_mfence();
        }
    }

    // volatile: spin-lock flag updated with interlocked CAS and cleared on unlock
    volatile long* lock;  // 00
};

struct QueueOwner_1562bf0
{
    void ProcessPending(void* a_first, void* a_second);

    // Unlinks the front node into a_out and returns whether a node was popped.
    inline bool PopFront(Node_1562bf0*& a_out)
    {
        Node_1562bf0* node = head;
        if (node) {
            head = g_pool_1562bf0.GetNext(node);
            g_pool_1562bf0.SetNext(node, nullptr);
        }
        a_out = node;
        return node != nullptr;
    }

    std::uint32_t unk00;     // 00
    // volatile: spin-lock word guarded by LockGuard_1562bf0
    volatile long lock;      // 04
    Node_1562bf0** tail;     // 08
    Node_1562bf0* head;      // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    MapHost_1562bf0* mapHost;// 28
};
static_assert(offsetof(QueueOwner_1562bf0, lock) == 0x04, "QueueOwner_1562bf0::lock offset");
static_assert(offsetof(QueueOwner_1562bf0, tail) == 0x08, "QueueOwner_1562bf0::tail offset");
static_assert(offsetof(QueueOwner_1562bf0, head) == 0x10, "QueueOwner_1562bf0::head offset");
static_assert(offsetof(QueueOwner_1562bf0, unk18) == 0x18, "QueueOwner_1562bf0::unk18 offset");
static_assert(offsetof(QueueOwner_1562bf0, unk20) == 0x20, "QueueOwner_1562bf0::unk20 offset");
static_assert(offsetof(QueueOwner_1562bf0, mapHost) == 0x28, "QueueOwner_1562bf0::mapHost offset");

void Function1562bf0(QueueOwner_1562bf0* a_self);  // compared: 0x1562bf0
