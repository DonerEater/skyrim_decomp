// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ElemA_1572e80, ElemB_1572e80, ElemC_1572e80, ArrayBase_1572e80, ScrapAlloc_1572e80, ScrapArray_1572e80, Source_1572e80, Owner_1572e80, Function1572e80, allocator00, data08, capacity10, size, Deallocate, Slot00, Collect, ProcessA, ProcessB, Commit, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Base array counter initialized via 0xce0970 and destroyed via 0xce0ca0.
struct ArrayBase_1572e80
{
    ArrayBase_1572e80();   // external: 0xce0970
    ~ArrayBase_1572e80();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_1572e80) == 0x4, "ArrayBase_1572e80 size");

// Scratch-heap array allocator header of size 0x18.
struct ScrapAlloc_1572e80
{
    // Initializes an empty scratch allocator header.
    ScrapAlloc_1572e80() : allocator00(nullptr), data08(nullptr), capacity10(0) {}

    void Deallocate();  // external: 0xce11f0

    void* allocator00;         // 00
    void* data08;              // 08
    std::uint32_t capacity10;  // 10
};
static_assert(sizeof(ScrapAlloc_1572e80) == 0x18, "ScrapAlloc_1572e80 size");

// Placeholder element tags distinguishing the three scratch array instantiations.
struct ElemA_1572e80
{
    std::uint64_t unk00;
};
struct ElemB_1572e80
{
    std::uint64_t unk00;
};
struct ElemC_1572e80
{
    std::uint64_t unk00;
};

// Local 0x20-byte scratch array released on destruction.
template <class T>
struct ScrapArray_1572e80 : public ScrapAlloc_1572e80, public ArrayBase_1572e80
{
    // Starts out empty.
    ScrapArray_1572e80() {}

    // Destroys the scratch array and releases its buffer.
    ~ScrapArray_1572e80()
    {
        if (data08 != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_1572e80<ElemA_1572e80>) == 0x20, "ScrapArray_1572e80 size");

// Virtual provider filling the three scratch arrays at vtable slot 1.
struct Source_1572e80
{
    virtual void Slot00();  // 00
    virtual bool Collect(ScrapArray_1572e80<ElemA_1572e80>* a_first, ScrapArray_1572e80<ElemB_1572e80>* a_second,
                         ScrapArray_1572e80<ElemC_1572e80>* a_third);  // 08
};

// Target receiver processing the collected scratch arrays.
struct Owner_1572e80
{
    void ProcessA(ScrapArray_1572e80<ElemA_1572e80>* a_first, void* a_arg3, void* a_arg5);  // external: 0x1573b20
    void ProcessB(ScrapArray_1572e80<ElemB_1572e80>* a_second, std::uint32_t a_firstCount, void* a_arg4);  // external: 0x1573c50
    void Commit(ScrapArray_1572e80<ElemA_1572e80>* a_first, ScrapArray_1572e80<ElemB_1572e80>* a_second,
                ScrapArray_1572e80<ElemC_1572e80>* a_third);  // external: 0x158efe0
};

void Function1572e80(Owner_1572e80* a_owner, Source_1572e80* a_source, void* a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x1572e80
