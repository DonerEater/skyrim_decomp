// Source exposure: mixed (CommonLibSSE-NG declarations through bscore/BSSpinLockGuard_199fa0.h; sibling sources and FO4 PDB hints through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Ref_7ed000, IAllocatorFunctor_7ed000, ArrayBase_7ed000, HeapAllocator_7ed000, AllocatorFunctor_7ed000, HandleArray_7ed000, Owner_7ed000, g_invalidHandle_7ed000: STANDIN GUESS(low)
// CreateRefHandle_5c8a80, AddUninitialized_ce0a20, Function7ed000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

extern std::uint32_t g_invalidHandle_7ed000;

struct Ref_7ed000
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t refCount28;   // 28
};
static_assert(offsetof(Ref_7ed000, refCount28) == 0x28, "Ref_7ed000::refCount28 offset");

std::uint32_t* CreateRefHandle_5c8a80(std::uint32_t* a_out, Ref_7ed000* a_ref);

class IAllocatorFunctor_7ed000
{
public:
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_newSize, std::uint32_t a_curSize, std::uint32_t a_curAlloc, std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_7ed000() {}
};

class HeapAllocator_7ed000
{
public:
    void*         QBuffer() const { return data; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAllocator_7ed000) == 0x10, "HeapAllocator_7ed000 size");

class AllocatorFunctor_7ed000 : public IAllocatorFunctor_7ed000
{
public:
    explicit AllocatorFunctor_7ed000(HeapAllocator_7ed000* a_allocator) : allocator(a_allocator) {}
    ~AllocatorFunctor_7ed000() override {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_newSize, std::uint32_t a_curSize, std::uint32_t a_curAlloc, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    HeapAllocator_7ed000* allocator;  // 08
};
static_assert(sizeof(AllocatorFunctor_7ed000) == 0x10, "AllocatorFunctor_7ed000 size");

class ArrayBase_7ed000
{
public:
    std::uint32_t AddUninitialized_ce0a20(const IAllocatorFunctor_7ed000& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size;  // 00
};

class HandleArray_7ed000 : public HeapAllocator_7ed000, public ArrayBase_7ed000
{
public:
    std::uint32_t& operator[](std::uint32_t a_index)
    {
        return static_cast<std::uint32_t*>(QBuffer())[a_index];
    }

    std::uint32_t Add(std::uint32_t a_value)
    {
        const std::uint32_t idx = AddUninitialized_ce0a20(AllocatorFunctor_7ed000(this), capacity, sizeof(std::uint32_t));
        if (idx != 0xFFFFFFFFu) {
            (*this)[idx] = a_value;
        }
        return idx;
    }
};
static_assert(offsetof(HandleArray_7ed000, size) == 0x10, "HandleArray_7ed000::size offset");

struct Owner_7ed000
{
    std::uint32_t    unk00;      // 00
    BSSpinLock       lock04;     // 04
    std::uint32_t    unk0C;      // 0C
    HandleArray_7ed000 handles10;  // 10
};
static_assert(offsetof(Owner_7ed000, lock04) == 0x04, "Owner_7ed000::lock04 offset");
static_assert(offsetof(Owner_7ed000, handles10) == 0x10, "Owner_7ed000::handles10 offset");

void Function7ed000(Owner_7ed000* a_self, Ref_7ed000* a_ref);  // compared: 0x7ed000
