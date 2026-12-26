// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function913ac0, RefBase_913ac0, RefObj_913ac0, ArrayBase_913ac0, IAllocatorFunctor_913ac0, HeapAllocator_913ac0, AllocatorFunctor_913ac0, Array_913ac0, Collector_913ac0, EntryHolder_913ac0, EvaluateEntryPoint_913ac0, g_refHandle_913ac0, g_actor_913ac0, Allocate, Reallocate, Deallocate, QBuffer, QAllocSize, AddUninitialized, Add, GetItem, size, buffer, capacity, alloc, unk08, unk00, items, item, collector, holder: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class RefBase_913ac0
{
public:
    virtual ~RefBase_913ac0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefBase_913ac0) == 0x20, "RefBase_913ac0 size");

class RefObj_913ac0 : public RefBase_913ac0, public BSHandleRefObject
{
};

class ArrayBase_913ac0
{
public:
    class IAllocatorFunctor_913ac0
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t copyFrom, std::uint32_t copyCount, std::uint32_t itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor_913ac0() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor_913ac0& functor, std::uint32_t capacity, std::uint32_t itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

class HeapAllocator_913ac0
{
public:
    bool Allocate(std::uint32_t count, std::uint32_t itemSize);
    bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t copyFrom, std::uint32_t copyCount, std::uint32_t itemSize);
    void Deallocate();
    void* QBuffer() { return buffer; }
    std::uint32_t QAllocSize() const { return capacity; }

    void*         buffer;    // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(HeapAllocator_913ac0) == 0x10, "HeapAllocator_913ac0 size");

template <class Allocator>
class AllocatorFunctor_913ac0 : public ArrayBase_913ac0::IAllocatorFunctor_913ac0
{
public:
    explicit AllocatorFunctor_913ac0(Allocator* allocPtr) : alloc(allocPtr) {}
    virtual ~AllocatorFunctor_913ac0() {}
    virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) const { return alloc->Allocate(count, itemSize); }
    virtual bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t copyFrom, std::uint32_t copyCount, std::uint32_t itemSize) const
    {
        return alloc->Reallocate(newCount, oldCount, copyFrom, copyCount, itemSize);
    }
    virtual void Deallocate() const { alloc->Deallocate(); }

    Allocator* alloc;  // 08
};

template <class T>
class Array_913ac0 : public HeapAllocator_913ac0, public ArrayBase_913ac0
{
public:
    template <class U>
    std::uint32_t Add(U value)
    {
        const std::uint32_t idx = ArrayBase_913ac0::AddUninitialized(AllocatorFunctor_913ac0<HeapAllocator_913ac0>(this), QAllocSize(), sizeof(T));
        if (idx != 0xFFFFFFFFu) {
            T* elem = static_cast<T*>(QBuffer()) + idx;
            ::new (elem) T(value);
        }
        return idx;
    }
};
static_assert(sizeof(Array_913ac0<void*>) == 0x18, "Array_913ac0 size");

struct EntryHolder_913ac0
{
    void* GetItem() const { return item; }

    void* item;  // 00
};

struct Collector_913ac0
{
    std::uint8_t        unk00[0x78];  // 00
    Array_913ac0<void*> items;        // 78
};
static_assert(offsetof(Collector_913ac0, items) == 0x78, "Collector_913ac0::items offset");

extern BSPointerHandle<RefObj_913ac0> g_refHandle_913ac0;  // 0x3256180
extern void*                          g_actor_913ac0;      // 0x3230778

void EvaluateEntryPoint_913ac0(std::uint32_t entryPoint, void* actor, RefObj_913ac0* target, void* item, float* outVal);  // callee at 0x38cff0

void Function913ac0(Collector_913ac0* collector, const EntryHolder_913ac0* holder);  // compared: 0x913ac0
