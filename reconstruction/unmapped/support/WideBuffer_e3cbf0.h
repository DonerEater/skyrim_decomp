// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e3cbf0, WideBuffer_e3cbf0, gGlobalHeap_e3cbf0, Append, Alloc, Realloc, heap, data, capacity, size, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in allocator interface with Alloc at slot 10 and Realloc at slot 11.
class Heap_e3cbf0
{
public:
    virtual ~Heap_e3cbf0();                            // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void* Alloc(std::size_t a_size, void* a_info);  // 0A
    virtual void* Realloc(void* a_ptr, std::size_t a_size); // 0B
};

extern Heap_e3cbf0* gGlobalHeap_e3cbf0;

// Stand-in growable 16-bit element buffer.
class WideBuffer_e3cbf0
{
public:
    void Append(const std::uint16_t* a_src, std::size_t a_count);

    Heap_e3cbf0*   heap;        // 00
    std::uint8_t   unk08[0x28]; // 08
    std::uint16_t* data;        // 30
    std::size_t    capacity;    // 38
    std::size_t    size;        // 40
};
static_assert(offsetof(WideBuffer_e3cbf0, data) == 0x30, "data offset");
static_assert(offsetof(WideBuffer_e3cbf0, capacity) == 0x38, "capacity offset");
static_assert(offsetof(WideBuffer_e3cbf0, size) == 0x40, "size offset");
