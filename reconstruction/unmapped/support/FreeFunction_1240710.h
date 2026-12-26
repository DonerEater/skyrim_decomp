// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LifoAllocator1240710, MemoryManager1240710, SubObject1240710, State1240710: GUESS(low) STANDIN
// Function1240710, BlockFreeSlow, BlockFree, InitMemoryManager1240710, Free, Slot00, Slot01, TlsGetValue: GUESS(low)
// g_lifoTlsSlot325a844, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
// unk00, slabSize, current, unk20, firstNonLifoEnd, unk90, unk98, unkA8, unkB0, a_block, a_size, a_ptr, a_aligned, a_flag, a_state, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_lifoTlsSlot325a844;  // data at 0x325a844

// Partial view of the thread-local stack allocator.
class LifoAllocator1240710
{
public:
    void BlockFreeSlow(void* a_block, std::int32_t a_size);  // callee at 0xaa3430

    // Returns a block to the slab if it is at the top of the current LIFO allocation.
    void BlockFree(void* a_block, std::int32_t a_size)
    {
        if (a_size <= slabSize && static_cast<char*>(a_block) + a_size == current && firstNonLifoEnd != a_block) {
            current = a_block;
        } else {
            BlockFreeSlow(a_block, a_size);
        }
    }

    std::uint8_t unk00[0x10];     // 00
    std::int32_t slabSize;        // 10
    std::uint32_t unk14;          // 14
    void*        current;         // 18
    void*        unk20;           // 20
    void*        firstNonLifoEnd; // 28
};
static_assert(offsetof(LifoAllocator1240710, slabSize) == 0x10, "LifoAllocator1240710::slabSize offset");
static_assert(offsetof(LifoAllocator1240710, current) == 0x18, "LifoAllocator1240710::current offset");
static_assert(offsetof(LifoAllocator1240710, firstNonLifoEnd) == 0x28, "LifoAllocator1240710::firstNonLifoEnd offset");

// Partial view of the engine memory manager.
struct MemoryManager1240710
{
    void Free(void* a_ptr, bool a_aligned);  // callee at 0xcde6a0
};

extern MemoryManager1240710 g_memoryManager369a810;       // data at 0x369a810
extern std::uint32_t        g_memoryManagerState369ac98;  // data at 0x369ac98

void InitMemoryManager1240710(MemoryManager1240710* a_mgr, std::uint32_t* a_state);  // callee at 0xcde810

// Polymorphic sub-object with a teardown slot at vtable offset 0x08.
class SubObject1240710
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01(bool a_flag) = 0;
};

// State holding a LIFO buffer and two heap-allocated fields.
struct State1240710
{
    std::uint8_t     unk00[0x90];  // 00
    void*            unk90;        // 90
    std::int32_t     unk98;        // 98
    std::uint8_t     unk9C[0x0C];  // 9C
    void*            unkA8;        // A8
    SubObject1240710* unkB0;       // B0
};
static_assert(offsetof(State1240710, unk90) == 0x90, "State1240710::unk90 offset");
static_assert(offsetof(State1240710, unk98) == 0x98, "State1240710::unk98 offset");
static_assert(offsetof(State1240710, unkA8) == 0xA8, "State1240710::unkA8 offset");
static_assert(offsetof(State1240710, unkB0) == 0xB0, "State1240710::unkB0 offset");

// Releases the LIFO buffer and both owned heap allocations on a_state.
void Function1240710(State1240710* a_state);  // compared: 0x1240710
