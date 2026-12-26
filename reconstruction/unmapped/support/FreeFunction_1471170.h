// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pool_1471170, Buffer_1471170, g_alloc_1471170, g_free_1471170, Function1471170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_1471170 {
    virtual void* Acquire() = 0;               // 0x00 (slot 0)
    virtual void Release(void* a_block) = 0;   // 0x08 (slot 1)
    virtual std::size_t GetBlockSize() = 0;    // 0x10 (slot 2)
};

struct Buffer_1471170 {
    void Reserve(std::size_t a_newCapacity);

    Pool_1471170* pool;      // 0x00
    void* data;              // 0x08
    std::size_t size;        // 0x10
    std::size_t capacity;    // 0x18
    bool fromPool;           // 0x20
};
static_assert(offsetof(Buffer_1471170, data) == 0x08, "data offset");
static_assert(offsetof(Buffer_1471170, size) == 0x10, "size offset");
static_assert(offsetof(Buffer_1471170, capacity) == 0x18, "capacity offset");
static_assert(offsetof(Buffer_1471170, fromPool) == 0x20, "fromPool offset");

extern void* (*g_alloc_1471170)(std::size_t);
extern void (*g_free_1471170)(void*);

// Resizes a pooled or heap-backed byte buffer, migrating existing contents when growing past capacity.
void Function1471170(Buffer_1471170* a_this, std::size_t a_newSize);  // compared: 0x1471170
