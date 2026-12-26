// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_ebf880, Sink_ebf880, HeapFree_ebf880, HeapAllocate_ebf880, HeapDeallocate_ebf880, EnsureHeap_ebf880, GetHeap_ebf880: GUESS(low)
// g_heap_ebf880, g_heapState_ebf880, Transform_ebf880, Write, Unk00-Unk11, a_key, a_keyExtra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern std::uint8_t g_heap_ebf880[];      // 0x369a810
extern std::uint32_t g_heapState_ebf880;  // 0x369ac98
void EnsureHeap_ebf880(void* a_heap, std::uint32_t* a_state);  // callee at 0xcde810
void* HeapAllocate_ebf880(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
void HeapDeallocate_ebf880(void* a_heap, void* a_block, bool a_aligned);  // callee at 0xcde6a0

inline void* GetHeap_ebf880()
{
    if (g_heapState_ebf880 != 2) {
        EnsureHeap_ebf880(g_heap_ebf880, &g_heapState_ebf880);
    }
    return g_heap_ebf880;
}

// Returns a block to the game heap.
// noexcept: target exception data has a terminate state covering these calls.
inline void HeapFree_ebf880(void* a_block) noexcept
{
    HeapDeallocate_ebf880(GetHeap_ebf880(), a_block, false);
}

void Transform_ebf880(void* a_data, std::uint32_t a_size, const void* a_key, std::uint32_t a_keyExtra);  // callee at 0xeae2e0

struct Sink_ebf880
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual std::uint32_t Write(const void* a_data, std::uint32_t a_size);  // 90
};

std::uint32_t Function_ebf880(Sink_ebf880* a_sink, const void* a_data, std::uint32_t a_size, const void* a_key, std::uint32_t a_keyExtra);  // compared: 0xebf880
