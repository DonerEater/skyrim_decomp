// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Collector1518370, Function1518370, RefCounted1518370, SmartPtr1518370, Item1518370, Container1518370, Property1518370, Object1518370, Target1518370, AllocatorFunctorBase1518370, ScrapAllocator1518370, ScrapFunctor1518370, ArrayBase1518370, ScrapArray1518370, TestBit1518370, g_rtti33d49d8: GUESS(low)
// DeleteThis, IncRefCount, DecRefCount, Acquire, Release, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, GetObject, GetRTTI, GetItems, Call1518520, Allocate, Reallocate, Deallocate, AddUninitialized, Add, refCount, unk0C, ptr, unk10, type2B, flags2C, unk00, unk08, container78, prop128, allocator, data, capacity, storage, size, unk04, list, applyFlag, flagValue, a_flags, a_bit, a_ptr, a_rhs, a_target, a_out, a_maxCount, a_flag, a_count, a_elemSize, a_min, a_front, a_shift, a_back, a_owner, a_functor, a_capacity, a_itemSize, a_item, obj, prop, items, count, i, item, index, place, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

inline bool TestBit1518370(std::uint32_t a_flags, std::uint32_t a_bit);

inline bool TestBit1518370(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class RefCounted1518370
{
public:
    virtual ~RefCounted1518370();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: changed by Interlocked intrinsics
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(RefCounted1518370) == 0x10, "RefCounted1518370 size");

template <class T>
class SmartPtr1518370
{
public:
    SmartPtr1518370(T* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    SmartPtr1518370(const SmartPtr1518370& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Acquire(ptr);
    }

    ~SmartPtr1518370()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    static T* Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        return a_ptr;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

    T* ptr;  // 00
};

class Item1518370 : public RefCounted1518370
{
public:
    // noexcept: target EH ip-to-state map has no state-0 entry at this call.
    void Call1518520(std::uint8_t a_flag) noexcept;  // callee at 0x1518520

    std::uint8_t  unk10[0x1B];  // 10
    std::uint8_t  type2B;       // 2B
    std::uint32_t flags2C;      // 2C
};
static_assert(offsetof(Item1518370, type2B) == 0x2B, "type2B offset");
static_assert(offsetof(Item1518370, flags2C) == 0x2C, "flags2C offset");

class Container1518370
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual std::uint32_t GetItems(Item1518370** a_out, std::uint32_t a_maxCount);  // 0B
};

class Property1518370
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const void* GetRTTI();  // 02

    std::uint8_t      unk08[0x70];  // 08
    Container1518370* container78;  // 78
};
static_assert(offsetof(Property1518370, container78) == 0x78, "container78 offset");

struct Object1518370
{
    std::uint8_t     unk00[0x128];  // 000
    Property1518370* prop128;       // 128
};
static_assert(offsetof(Object1518370, prop128) == 0x128, "prop128 offset");

class Target1518370
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual Object1518370* GetObject();  // 07
};

class AllocatorFunctorBase1518370
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) = 0;
    virtual bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~AllocatorFunctorBase1518370() {}
};

class ScrapAllocator1518370
{
public:
    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapAllocator1518370) == 0x18, "ScrapAllocator1518370 size");

class ScrapFunctor1518370 : public AllocatorFunctorBase1518370
{
public:
    explicit ScrapFunctor1518370(ScrapAllocator1518370& a_owner) : storage(a_owner) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_min, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~ScrapFunctor1518370() override {}

    ScrapAllocator1518370& storage;  // 08
};

class ArrayBase1518370
{
public:
    std::uint32_t AddUninitialized(const AllocatorFunctorBase1518370& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase1518370) == 0x8, "ArrayBase1518370 size");

template <class T>
class ScrapArray1518370 : public ScrapAllocator1518370, public ArrayBase1518370
{
public:
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(ScrapFunctor1518370(*this), capacity, sizeof(T));
        if (index != 0xFFFFFFFFu) {
            T* const place = static_cast<T*>(data);
            new (&place[index]) T(a_item);
        }
        return index;
    }
};
static_assert(sizeof(ScrapArray1518370<SmartPtr1518370<Item1518370>>) == 0x20, "ScrapArray1518370 size");

extern const std::uint8_t g_rtti33d49d8;  // data at 0x33d49d8

class Collector1518370
{
public:
    // Collects matching items from a target property and optionally applies a flag to each.
    std::uint32_t Function1518370(Target1518370* a_target);  // compared: 0x1518370

    ScrapArray1518370<SmartPtr1518370<Item1518370>>* list;       // 00
    bool                                             applyFlag;  // 08
    std::uint8_t                                     flagValue;  // 09
};
static_assert(offsetof(Collector1518370, applyFlag) == 0x08, "applyFlag offset");
static_assert(offsetof(Collector1518370, flagValue) == 0x09, "flagValue offset");
