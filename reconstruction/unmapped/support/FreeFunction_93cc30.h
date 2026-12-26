// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// String_93cc30, Obj20_93cc30, Obj28_93cc30, Entry96_93cc30, ArrayBase_93cc30, Array_93cc30, Iterator, MoveArray_93cc30, Clear, Remove, IndexOf, Erase, data, len, cap, unk0C, unk00, unk08, unk10, unk18, unk20, unk28, unk30, field00, field10, field20, field28, size, capacity, base, cur, a_base, a_data, a_dst, a_src, a_count, a_elemSize, a_ptr, a_other, a_it, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct String_93cc30
{
    ~String_93cc30();  // external: 0x10d6a0

    char*         data;  // 00
    std::uint16_t len;   // 08
    std::uint16_t cap;   // 0A
};
static_assert(sizeof(String_93cc30) == 0x10, "String_93cc30 size");

struct Obj20_93cc30
{
    ~Obj20_93cc30();  // external: 0xeb1100

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Obj20_93cc30) == 0x08, "Obj20_93cc30 size");

struct Obj28_93cc30
{
    ~Obj28_93cc30();  // external: 0x93b810

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(Obj28_93cc30) == 0x38, "Obj28_93cc30 size");

struct Entry96_93cc30
{
    String_93cc30 field00;  // 00
    String_93cc30 field10;  // 10
    Obj20_93cc30  field20;  // 20
    Obj28_93cc30  field28;  // 28
};
static_assert(sizeof(Entry96_93cc30) == 0x60, "Entry96_93cc30 size");
static_assert(offsetof(Entry96_93cc30, field10) == 0x10, "Entry96_93cc30::field10 offset");
static_assert(offsetof(Entry96_93cc30, field20) == 0x20, "Entry96_93cc30::field20 offset");
static_assert(offsetof(Entry96_93cc30, field28) == 0x28, "Entry96_93cc30::field28 offset");

struct ArrayBase_93cc30
{
    std::uint32_t size;  // 00
};

void MoveArray_93cc30(ArrayBase_93cc30* a_base, void* a_data, std::uint32_t a_dst,
                      std::uint32_t a_src, std::uint32_t a_count,
                      std::uint32_t a_elemSize);  // external: 0xce0980

struct Array_93cc30
{
    struct Iterator
    {
        explicit Iterator(Entry96_93cc30* a_ptr) : cur(a_ptr) {}
        Iterator(const Iterator& a_other) : cur(a_other.cur) {}
        ~Iterator() {}

        Entry96_93cc30* cur;  // 00
    };

    std::uint32_t IndexOf(Iterator a_it) const
    {
        return static_cast<std::uint32_t>(a_it.cur - data);
    }

    void Clear()
    {
        Entry96_93cc30* cur = data;
        if (cur != nullptr) {
            const std::uint32_t count = base.size;
            for (std::uint32_t i = 0; i < count; ++i) {
                cur->~Entry96_93cc30();
                ++cur;
            }
            base.size = 0;
        }
    }

    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == base.size) {
            Clear();
        } else {
            Entry96_93cc30* const target = &data[a_index];
            for (std::uint32_t i = 0; i < a_count; ++i) {
                target[i].~Entry96_93cc30();
            }
            MoveArray_93cc30(&base, data, a_index, a_index + a_count,
                             base.size - a_index - a_count,
                             static_cast<std::uint32_t>(sizeof(Entry96_93cc30)));
            base.size -= a_count;
        }
    }

    Iterator Erase(const Iterator& a_it);  // compared: 0x93cc30

    Entry96_93cc30*  data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArrayBase_93cc30 base;      // 10
};
static_assert(offsetof(Array_93cc30, base) == 0x10, "Array_93cc30::base offset");
