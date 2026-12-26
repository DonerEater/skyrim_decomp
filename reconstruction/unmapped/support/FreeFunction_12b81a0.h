// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// String_12b81a0, Entry_12b81a0, ArrayBase_12b81a0, AllocFunctorBase_12b81a0, HeapAlloc_12b81a0, HeapAllocFunctor_12b81a0, EntryArray_12b81a0, Source_12b81a0: STANDIN GUESS(low)
// Set_10d710, AddUninitialized_ce0a20, CStr, Size, Items, begin, end, Add, Function12b81a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class String_12b81a0
{
public:
    String_12b81a0() : data00(nullptr), size08(0), cap0A(0) {}
    String_12b81a0(const String_12b81a0& a_other) : data00(nullptr), size08(0), cap0A(0)
    {
        Set_10d710(a_other.CStr(), 0);
    }
    ~String_12b81a0();  // external: 0x10d6a0

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool Set_10d710(const char* a_text, std::uint32_t a_length = 0);  // external: 0x10d710

    char*         data00;  // 00
    std::uint16_t size08;  // 08
    std::uint16_t cap0A;   // 0A
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(String_12b81a0) == 0x10, "String_12b81a0 size");

struct Entry_12b81a0
{
    std::uint32_t  field00;  // 00
    std::uint32_t  field04;  // 04
    String_12b81a0 str08;    // 08
    String_12b81a0 str18;    // 18
};
static_assert(sizeof(Entry_12b81a0) == 0x28, "Entry_12b81a0 size");

class AllocFunctorBase_12b81a0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~AllocFunctorBase_12b81a0() {}
};

class ArrayBase_12b81a0
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;

    std::uint32_t Size() const { return size00; }
    std::uint32_t AddUninitialized_ce0a20(const AllocFunctorBase_12b81a0& a_functor, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size00;  // 00
};

struct HeapAlloc_12b81a0
{
    void*         data00;     // 00
    std::uint32_t capacity08; // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(HeapAlloc_12b81a0) == 0x10, "HeapAlloc_12b81a0 size");

class HeapAllocFunctor_12b81a0 : public AllocFunctorBase_12b81a0
{
public:
    explicit HeapAllocFunctor_12b81a0(HeapAlloc_12b81a0* a_alloc) : alloc08(a_alloc) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    HeapAlloc_12b81a0* alloc08;  // 08
};
static_assert(sizeof(HeapAllocFunctor_12b81a0) == 0x10, "HeapAllocFunctor_12b81a0 size");

class EntryArray_12b81a0 : public HeapAlloc_12b81a0, public ArrayBase_12b81a0
{
public:
    Entry_12b81a0*       Items() { return static_cast<Entry_12b81a0*>(data00); }
    const Entry_12b81a0* Items() const { return static_cast<const Entry_12b81a0*>(data00); }

    const Entry_12b81a0* begin() const { return Size() == 0 ? nullptr : Items(); }
    const Entry_12b81a0* end() const { return Size() == 0 ? nullptr : Items() + Size(); }

    std::uint32_t Add(const Entry_12b81a0& a_item)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(HeapAllocFunctor_12b81a0(this), capacity08, sizeof(Entry_12b81a0));
        if (index != kNoIndex) {
            ::new (&Items()[index]) Entry_12b81a0(a_item);
        }
        return index;
    }
};
static_assert(offsetof(EntryArray_12b81a0, capacity08) == 0x08, "EntryArray_12b81a0::capacity08 offset");
static_assert(offsetof(EntryArray_12b81a0, size00) == 0x10, "EntryArray_12b81a0::size00 offset");

struct Source_12b81a0
{
    std::uint64_t      unk00;      // 00
    std::int64_t       handle08;   // 08
    std::uint32_t      status10;   // 10
    std::uint32_t      unk14;      // 14
    EntryArray_12b81a0 entries18;  // 18
};
static_assert(offsetof(Source_12b81a0, handle08) == 0x08, "Source_12b81a0::handle08 offset");
static_assert(offsetof(Source_12b81a0, status10) == 0x10, "Source_12b81a0::status10 offset");
static_assert(offsetof(Source_12b81a0, entries18) == 0x18, "Source_12b81a0::entries18 offset");

std::uint32_t Function12b81a0(const Source_12b81a0* a_self, EntryArray_12b81a0* a_dst);  // compared: 0x12b81a0
