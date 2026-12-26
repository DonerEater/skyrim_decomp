// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function12761d0, Header_12761d0, String_12761d0, Entry_12761d0, IAllocatorFunctor_12761d0, HeapAllocator_12761d0, ArrayBase_12761d0, AllocatorFunctor_12761d0, EntryArray_12761d0, Iterator, Owner_12761d0, Set, Allocate, Reallocate, Deallocate, AppendIndex, Begin, End, Add, unk00, unk08, unk10, unk18, unk20, data, size, capacity, head, field28, text, allocator, ptr, unk138, entries, a_other, a_str, a_maxLen, a_count, a_itemSize, a_minimum, a_frontCount, a_shiftCount, a_backCount, a_functor, a_capacity, a_allocator, a_rhs, a_value, a_self, a_out, it, idx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Header_12761d0
{
    Header_12761d0(const Header_12761d0& a_other);  // callee at 0x584b00
    ~Header_12761d0();                              // callee at 0x125ad10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Header_12761d0) == 0x28, "Header_12761d0 size");

struct String_12761d0
{
    String_12761d0(const String_12761d0& a_other) : data(nullptr), size(0), capacity(0)
    {
        // literal: OBSERVED; empty string
        Set(a_other.data != nullptr ? a_other.data : "", 0);
    }

    void Set(const char* a_str, std::uint16_t a_maxLen);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_12761d0) == 0x10, "String_12761d0 size");

struct Entry_12761d0
{
    Header_12761d0 head;     // 00
    std::uint64_t  field28;  // 28
    String_12761d0 text;     // 30
};
static_assert(sizeof(Entry_12761d0) == 0x40, "Entry_12761d0 size");

struct IAllocatorFunctor_12761d0
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_itemSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor_12761d0() {}
};

struct HeapAllocator_12761d0
{
    Entry_12761d0* data;      // 00
    std::uint32_t  capacity;  // 08
};
static_assert(sizeof(HeapAllocator_12761d0) == 0x10, "HeapAllocator_12761d0 size");

struct ArrayBase_12761d0
{
    std::uint32_t AppendIndex(const IAllocatorFunctor_12761d0& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

struct AllocatorFunctor_12761d0 : public IAllocatorFunctor_12761d0
{
    explicit AllocatorFunctor_12761d0(HeapAllocator_12761d0* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~AllocatorFunctor_12761d0() override {}

    HeapAllocator_12761d0* allocator;  // 08
};

struct EntryArray_12761d0 : public HeapAllocator_12761d0, public ArrayBase_12761d0
{
    struct Iterator
    {
        Entry_12761d0* ptr;

        const Entry_12761d0& operator*() const { return *ptr; }
        Iterator& operator++()
        {
            ++ptr;
            return *this;
        }
        bool operator!=(const Iterator& a_rhs) const { return ptr != a_rhs.ptr; }
    };

    Iterator Begin() { return Iterator{ size == 0 ? nullptr : data }; }
    Iterator End() { return Iterator{ size == 0 ? nullptr : data + size }; }

    void Add(const Entry_12761d0& a_value)
    {
        const std::uint32_t idx = AppendIndex(AllocatorFunctor_12761d0(this), capacity, sizeof(Entry_12761d0));
        if (idx != static_cast<std::uint32_t>(-1)) {
            new (&data[idx]) Entry_12761d0(a_value);
        }
    }
};
static_assert(sizeof(EntryArray_12761d0) == 0x18, "EntryArray_12761d0 size");

struct Owner_12761d0
{
    std::uint8_t       unk00[0x138];  // 000
    EntryArray_12761d0 entries;       // 138
};
static_assert(offsetof(Owner_12761d0, entries) == 0x138, "Owner_12761d0::entries offset");

void Function12761d0(Owner_12761d0* a_self, EntryArray_12761d0* a_out);  // compared: 0x12761d0
