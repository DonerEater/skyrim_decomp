// Source exposure: mixed (the pinned image listing; the included header bscore/BSString_10d710.h, which draws on community headers and a sibling name; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the two compared bodies are original, from the pinned image listing; the string and the array with its iterator and allocator functor are adapted from the merged bscore/BSString_10d710.h and unmapped/support/FreeFunction_12761d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function125d8d0, Function12766f0, Text_125d8d0, TextPair_125d8d0, TextPair_12766f0, key, shown, Array_125d8d0, AllocatorFunctor_125d8d0, HeapAllocator_125d8d0, Iterator, element, Begin, End, Add, Owner_125d8d0, Owner_12766f0, names: GUESS(low)
// allocator, data, capacity, unk000, a_text, a_key, a_shown, a_other, a_allocator, a_value, a_self, a_out, index: GUESS(low)
// IAllocatorFunctor_12761d0, ArrayBase_12761d0, AppendIndex: from FreeFunction_12761d0.h, labelled there
// Set: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only, as in the included BSString_10d710.h
// Text_125d8d0::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the included BSString_10d710.h
// Text_125d8d0::size: GUESS(low)
// Localize12ecfe0: from FreeFunction_12ecfe0.h, labelled there
// BSString: from bscore/BSString_10d710.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400a15f0.cpp:140 resembles Iterator::operator++ and, at line 144, operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../bscore/BSString_10d710.h"
#include "FreeFunction_12761d0.h"
#include "FreeFunction_12ecfe0.h"

#include <cstddef>
#include <cstdint>
#include <new>

// The merged string with the constructor that takes a plain text.
struct Text_125d8d0
{
    explicit Text_125d8d0(const char* a_text) : data(nullptr), size(0), capacity(0) { Set(a_text, 0); }
    Text_125d8d0(const Text_125d8d0& a_other) : data(nullptr), size(0), capacity(0) { Set(a_other.c_str(), 0); }
    ~Text_125d8d0();  // callee at 0x10d6a0, declared only

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710, declared only

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text_125d8d0) == 0x10, "Text_125d8d0 size");

// A name and the text that is shown for it.
struct TextPair_125d8d0
{
    Text_125d8d0 key;    // 00
    Text_125d8d0 shown;  // 10
};
static_assert(sizeof(TextPair_125d8d0) == 0x20, "TextPair_125d8d0 size");

// The pair of the second function. It is a type of its own, because the two functions destroy their pairs through
// two different destructors in the image.
struct TextPair_12766f0
{
    Text_125d8d0 key;    // 00
    Text_125d8d0 shown;  // 10
};
static_assert(sizeof(TextPair_12766f0) == 0x20, "TextPair_12766f0 size");

template <class T>
struct HeapAllocator_125d8d0
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
};

// Lets the shared array code get memory for one array.
template <class T>
struct AllocatorFunctor_125d8d0 : IAllocatorFunctor_12761d0
{
    explicit AllocatorFunctor_125d8d0(HeapAllocator_125d8d0<T>* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;  // declared only
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCount, std::uint32_t a_itemSize) override;  // declared only
    void Deallocate() override;                                         // declared only
    ~AllocatorFunctor_125d8d0() override {}

    HeapAllocator_125d8d0<T>* allocator;  // 08
};

template <class T>
struct Array_125d8d0 : HeapAllocator_125d8d0<T>, ArrayBase_12761d0
{
    struct Iterator
    {
        T* element;  // 00

        T&        operator*() const { return *element; }
        Iterator& operator++()
        {
            ++element;
            return *this;
        }
        bool operator!=(const Iterator& a_other) const { return element != a_other.element; }
    };

    Iterator Begin() { return Iterator{ size == 0 ? nullptr : this->data }; }
    Iterator End() { return Iterator{ size == 0 ? nullptr : this->data + size }; }

    void Add(const T& a_value)
    {
        const std::uint32_t index = AppendIndex(AllocatorFunctor_125d8d0<T>(this), this->capacity, sizeof(T));
        new (&this->data[index]) T(a_value);
    }
};
static_assert(sizeof(Array_125d8d0<BSString>) == 0x18, "Array_125d8d0 size");

struct Owner_125d8d0
{
    std::uint8_t            unk000[0x1E0];  // 000
    Array_125d8d0<BSString> names;          // 1E0
};
static_assert(offsetof(Owner_125d8d0, names) == 0x1E0, "Owner_125d8d0::names offset");

struct Owner_12766f0
{
    std::uint8_t            unk000[0x180];  // 000
    Array_125d8d0<BSString> names;          // 180
};
static_assert(offsetof(Owner_12766f0, names) == 0x180, "Owner_12766f0::names offset");

void Function125d8d0(Owner_125d8d0* a_self, Array_125d8d0<TextPair_125d8d0>* a_out);  // compared: 0x125d8d0
void Function12766f0(Owner_12766f0* a_self, Array_125d8d0<TextPair_12766f0>* a_out);  // compared: 0x12766f0
