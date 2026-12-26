// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function107c70, RingBuffer_107c70, RenderPassPool_107c70, g_renderPassPool_107c70, Sleep: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(std::uint32_t dwMilliseconds);

struct RingBuffer_107c70
{
    void*         entries[0x4000];  // 00000
    std::uint32_t readIndex;        // 20000
    // volatile: modified concurrently via _InterlockedCompareExchange in ring-buffer push.
    volatile long writeCheck;       // 20004
    // volatile: modified concurrently via _InterlockedCompareExchange in ring-buffer push.
    volatile long readCheck;        // 20008
    // volatile: modified concurrently via _InterlockedCompareExchange in ring-buffer push.
    volatile long writeIndex;       // 2000C
};
static_assert(sizeof(RingBuffer_107c70) == 0x20010, "RingBuffer_107c70 size");

struct RenderPassPool_107c70
{
    std::uint64_t     items[0x2000];  // 00000
    RingBuffer_107c70 queueA;         // 10000
    RingBuffer_107c70 queueB;         // 30010
};
static_assert(offsetof(RenderPassPool_107c70, queueA) == 0x10000, "queueA offset");
static_assert(offsetof(RenderPassPool_107c70, queueB) == 0x30010, "queueB offset");

extern RenderPassPool_107c70 g_renderPassPool_107c70;  // data at 0x34366b0

void Function107c70();  // compared: 0x107c70
