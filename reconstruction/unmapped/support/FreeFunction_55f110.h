// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55f110, Buffer_55f110, BufferSlot_55f110, EnsureHeap_55f110, HeapAllocate_55f110, HeapFree_55f110, CopyBytes_55f110, GetHeap_55f110, ReleaseBlock_55f110, g_heap_55f110, g_heapState_55f110: GUESS(low)
// data, capacity, used, buffer, offset: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_heap_55f110[];      // 0x369a810
extern std::uint32_t g_heapState_55f110;  // 0x369ac98
void EnsureHeap_55f110(void* a_heap, std::uint32_t* a_state);  // callee at 0xcde810
void* HeapAllocate_55f110(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
void HeapFree_55f110(void* a_heap, void* a_block, bool a_aligned);  // callee at 0xcde6a0
void CopyBytes_55f110(void* a_target, std::size_t a_targetSize, const void* a_source, std::size_t a_count);  // callee at 0x10c240

// The game heap, set up on first use.
inline void* GetHeap_55f110()
{
    if (g_heapState_55f110 != 2) {
        EnsureHeap_55f110(g_heap_55f110, &g_heapState_55f110);
    }
    return g_heap_55f110;
}

// noexcept: target exception data has a terminate state covering these calls.
inline void ReleaseBlock_55f110(void* a_block) noexcept
{
    HeapFree_55f110(GetHeap_55f110(), a_block, false);
}

// A block that grows as space is taken from its end.
struct Buffer_55f110
{
    std::uint8_t* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t used;      // 0C
};
static_assert(offsetof(Buffer_55f110, capacity) == 0x08, "capacity offset");
static_assert(offsetof(Buffer_55f110, used) == 0x0C, "used offset");

// A place in a buffer that stays valid when the block moves.
struct BufferSlot_55f110
{
    Buffer_55f110* buffer;  // 00
    std::uint32_t offset;   // 08
};
static_assert(offsetof(BufferSlot_55f110, offset) == 0x08, "offset offset");

BufferSlot_55f110* Function55f110(Buffer_55f110* a_buffer, BufferSlot_55f110* a_slot, std::uint32_t a_size);  // compared: 0x55f110
