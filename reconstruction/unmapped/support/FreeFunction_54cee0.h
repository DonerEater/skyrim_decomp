// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base_54cee0, Lock_54cee0, AllocatorBase_54cee0, SmallAllocFunctor_54cee0, ArrayBase_54cee0, SmallAlloc_54cee0, SmallArray_54cee0, SmallAlloc2_54cee0, SmallArray2_54cee0, Derived_54cee0, ReserveArray_54cee0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base_54cee0
{
    inline Base_54cee0() :
        flags08(0x1FFFFu)
    {
    }

    virtual ~Base_54cee0();  // callee: 0x5516e0

    std::uint32_t flags08;
    std::uint32_t field0C;
};
static_assert(sizeof(Base_54cee0) == 0x10, "Base_54cee0 size");

struct Lock_54cee0
{
    Lock_54cee0();  // callee: 0xce3230

    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t field08;
};
static_assert(sizeof(Lock_54cee0) == 0x0C, "Lock_54cee0 size");

struct AllocatorBase_54cee0
{
    virtual ~AllocatorBase_54cee0() {}
};

struct SmallAllocFunctor_54cee0 : AllocatorBase_54cee0
{
    inline explicit SmallAllocFunctor_54cee0(void* a_allocator) :
        allocator(a_allocator)
    {
    }

    ~SmallAllocFunctor_54cee0() override {}

    void* allocator;
};
static_assert(sizeof(SmallAllocFunctor_54cee0) == 0x10, "SmallAllocFunctor_54cee0 size");

struct ArrayBase_54cee0
{
    ArrayBase_54cee0();   // callee: 0xce0970
    ~ArrayBase_54cee0();  // callee: 0xce0ca0

    std::uint32_t size;
    std::uint32_t field04;
};
static_assert(sizeof(ArrayBase_54cee0) == 0x08, "ArrayBase_54cee0 size");

bool ReserveArray_54cee0(ArrayBase_54cee0* a_base, const AllocatorBase_54cee0& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee: 0xce09f0

struct SmallAlloc_54cee0
{
    inline SmallAlloc_54cee0() :
        capacity(0x80000000u)
    {
    }

    std::uint32_t capacity;
    std::uint32_t field04;
    std::uint64_t storage[9];
};
static_assert(sizeof(SmallAlloc_54cee0) == 0x50, "SmallAlloc_54cee0 size");

struct SmallArray_54cee0 : SmallAlloc_54cee0, ArrayBase_54cee0
{
    inline explicit SmallArray_54cee0(std::uint32_t a_cap)
    {
        ReserveArray_54cee0(this, SmallAllocFunctor_54cee0(this), a_cap, 0x18u);
    }

    ~SmallArray_54cee0();  // callee: 0x5514f0
};
static_assert(sizeof(SmallArray_54cee0) == 0x58, "SmallArray_54cee0 size");

struct SmallAlloc2_54cee0
{
    inline SmallAlloc2_54cee0() :
        capacity(0x80000000u)
    {
    }

    std::uint32_t capacity;
    std::uint32_t field04;
    std::uint64_t storage;
};
static_assert(sizeof(SmallAlloc2_54cee0) == 0x10, "SmallAlloc2_54cee0 size");

struct SmallArray2_54cee0 : SmallAlloc2_54cee0, ArrayBase_54cee0
{
    inline SmallArray2_54cee0() {}
};
static_assert(sizeof(SmallArray2_54cee0) == 0x18, "SmallArray2_54cee0 size");

struct Derived_54cee0 : Base_54cee0
{
    explicit Derived_54cee0(std::uint32_t a_cap);  // compared: 0x54cee0
    ~Derived_54cee0() override;

    Lock_54cee0        lock10;
    std::uint32_t      cap1C;
    SmallArray_54cee0  arr20;
    SmallArray2_54cee0 arr78;
    std::uint64_t      field90;
    std::uint32_t      field98;
};
static_assert(offsetof(Derived_54cee0, lock10) == 0x10, "Derived_54cee0::lock10");
static_assert(offsetof(Derived_54cee0, cap1C) == 0x1C, "Derived_54cee0::cap1C");
static_assert(offsetof(Derived_54cee0, arr20) == 0x20, "Derived_54cee0::arr20");
static_assert(offsetof(Derived_54cee0, arr78) == 0x78, "Derived_54cee0::arr78");
static_assert(offsetof(Derived_54cee0, field90) == 0x90, "Derived_54cee0::field90");
static_assert(offsetof(Derived_54cee0, field98) == 0x98, "Derived_54cee0::field98");
