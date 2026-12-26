// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function65faa0, FixedString_65faa0, ArrayHeap_65faa0, Free, ArrayBase_65faa0, InitialReserve, AllocatorFunctor_65faa0, Allocate, Reallocate, Deallocate, HeapFunctor_65faa0, NameArray_65faa0, ReadPluginNames_65faa0, LoadPluginArchives_65faa0, data, capacity, size, heap, begin, end, a_heap, a_count, a_elementSize, a_front, a_shift, a_back, a_functor, a_capacity, a_names, a_activeOnly, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_65faa0
{
    ~FixedString_65faa0();  // external: 0xeb1100

    const char* data;  // 00
};

struct ArrayHeap_65faa0
{
    ArrayHeap_65faa0();   // external: 0xce0cb0
    ~ArrayHeap_65faa0();  // external: 0xce0f30
    void Free();          // external: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// Lets the untyped part of an array ask its heap for storage.
class AllocatorFunctor_65faa0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elementSize) = 0;  // 01
    virtual void Deallocate() = 0;         // 02
    virtual ~AllocatorFunctor_65faa0() {}  // 03
};

class HeapFunctor_65faa0 : public AllocatorFunctor_65faa0
{
public:
    explicit HeapFunctor_65faa0(ArrayHeap_65faa0* a_heap) : heap(a_heap) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back,
        std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~HeapFunctor_65faa0() override {}

    ArrayHeap_65faa0* heap;  // 08
};

struct ArrayBase_65faa0
{
    ArrayBase_65faa0();   // external: 0xce0970
    ~ArrayBase_65faa0();  // external: 0xce0ca0

    bool InitialReserve(AllocatorFunctor_65faa0& a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);  // external: 0xce09f0

    std::uint32_t size;  // 00
};

class NameArray_65faa0 : public ArrayHeap_65faa0, public ArrayBase_65faa0
{
public:
    explicit NameArray_65faa0(std::uint32_t a_capacity)
    {
        HeapFunctor_65faa0 functor(this);
        InitialReserve(functor, a_capacity, sizeof(FixedString_65faa0));
    }

    ~NameArray_65faa0()
    {
        if (data) {
            const std::uint32_t count = size;
            FixedString_65faa0* item = static_cast<FixedString_65faa0*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~FixedString_65faa0();
                ++item;
            }
            Free();
            size = 0;
        }
    }

    FixedString_65faa0* begin() { return size ? static_cast<FixedString_65faa0*>(data) : nullptr; }
    FixedString_65faa0* end() { return size ? static_cast<FixedString_65faa0*>(data) + size : nullptr; }
};
static_assert(sizeof(NameArray_65faa0) == 0x18, "NameArray_65faa0 size");

void ReadPluginNames_65faa0(NameArray_65faa0& a_names, bool a_activeOnly);  // external: 0x1c09c0
void LoadPluginArchives_65faa0(const char* a_name);                         // external: 0x1c4cb0

void Function65faa0();  // compared: 0x65faa0
