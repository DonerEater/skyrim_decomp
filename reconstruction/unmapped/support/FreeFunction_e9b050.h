// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione9b050, QuickSort_e9b050, Functione98d50, Functione9bbb0, g_globalHeap_e9b050: GUESS(low)
// AllocInfo_e9b050, Heap_e9b050, IndexArray_e9b050, Entry_e9b050, Tessellator_e9b050, Comparator_e9b050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocInfo_e9b050
{
    std::uint32_t statId;
};

struct Heap_e9b050
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Free(void* a_ptr);
    virtual void  Slot0D();
    virtual void* AllocAutoHeap(const void* a_thisPtr, std::size_t a_size, const AllocInfo_e9b050* a_info);
};

struct IndexArray_e9b050
{
    std::uint32_t* data00;
    std::size_t    size08;
    std::size_t    capacity10;

    inline std::uint32_t* AllocBuffer(std::size_t a_size);
    inline void           Resize(std::size_t a_size);
};

struct Entry_e9b050
{
    std::uint8_t  unk00[0x18];
    std::uint32_t base18;
    std::uint32_t vals1C[3];
    std::uint8_t  unk28[0x14];
};
static_assert(sizeof(Entry_e9b050) == 0x3C, "Entry_e9b050 size");

struct Tessellator_e9b050
{
    std::uint8_t      unk00[0x20];
    std::size_t       vertexCount20;
    std::uint8_t      unk28[0x18];
    std::size_t       entryCount40;
    std::uint8_t      unk48[0x10];
    Entry_e9b050**    pages58;
    IndexArray_e9b050 indices60;

    std::uint32_t Functione9bbb0(std::uint32_t a_index);
};

struct Comparator_e9b050
{
    Tessellator_e9b050* self;
    const std::size_t*  vertexCount;
};

extern Heap_e9b050* g_globalHeap_e9b050;

// Allocate a new vertex index buffer from the global heap with stat id 0x88.
inline std::uint32_t* IndexArray_e9b050::AllocBuffer(std::size_t a_size)
{
    AllocInfo_e9b050 info;
    info.statId = 0x88;
    return static_cast<std::uint32_t*>(
        g_globalHeap_e9b050->AllocAutoHeap(this, a_size * sizeof(std::uint32_t), &info));
}

// Reallocate the index buffer when a_size exceeds capacity and update the logical size.
inline void IndexArray_e9b050::Resize(std::size_t a_size)
{
    if (a_size > capacity10) {
        g_globalHeap_e9b050->Free(data00);
        capacity10 = a_size;
        data00 = (a_size != 0) ? AllocBuffer(a_size) : nullptr;
    }
    size08 = a_size;
}

void Functione98d50(IndexArray_e9b050* a_indices, std::size_t a_start, std::size_t a_count, Comparator_e9b050 a_cmp);

// Sort the entire index array using the supplied comparator.
inline void QuickSort_e9b050(IndexArray_e9b050& a_indices, Comparator_e9b050 a_cmp)
{
    Functione98d50(&a_indices, 0, a_indices.size08, a_cmp);
}

void Functione9b050(Tessellator_e9b050* a_self);  // compared: 0xe9b050
