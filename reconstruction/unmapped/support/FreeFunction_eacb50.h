// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneacb50, Heap_eacb50, g_heapPtr_eacb50, Slot0, Slot1, Slot2, Slot3, Alloc, Free, Realloc, a_ptr, a_size, a_align, a_tag, a_flag, a_ctx1, a_id1, a_ctx2, a_id2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Virtual allocator interface with alloc, free, and realloc slots.
class Heap_eacb50
{
public:
    virtual void Slot0();  // 00
    virtual void Slot1();  // 08
    virtual void Slot2();  // 10
    virtual void Slot3();  // 18
    virtual void* Alloc(std::size_t* a_size, std::size_t* a_align, std::uint32_t a_tag, bool a_flag,
        void* a_ctx1, std::int32_t a_id1, void* a_ctx2);  // 20
    virtual void Free(void* a_ptr, std::uint32_t a_tag, std::int64_t a_id1);  // 28
    virtual void* Realloc(void* a_ptr, std::size_t* a_size, std::size_t* a_align, std::uint32_t a_tag,
        bool a_flag, std::int64_t a_id1, void* a_ctx1, std::int32_t a_id2, void* a_ctx2);  // 30
};

extern Heap_eacb50** g_heapPtr_eacb50;

void* Functioneacb50(void* a_ptr, std::size_t a_size);  // compared: 0xeacb50
