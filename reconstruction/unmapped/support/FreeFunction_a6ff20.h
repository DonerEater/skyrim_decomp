// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6ff20, String_a6ff20, Key_a6ff20, Entry_a6ff20, HeapAlloc_a6ff20, ArrayBase_a6ff20, Array_a6ff20, Owner_a6ff20, Set_10d710, Text, Matches, Data, data00, size08, capacity0A, id00, u04, str08, str18, key00, unk28, capacity08, size00, unk00, array118, a_other, a_rhs, a_text, a_len, a_index, a_self, a_key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

struct String_a6ff20
{
    String_a6ff20() :
        data00(nullptr),
        size08(0u),
        capacity0A(0u)
    {}

    String_a6ff20(const String_a6ff20& a_other) :
        data00(nullptr),
        size08(0u),
        capacity0A(0u)
    {
        Set_10d710(a_other.Text(), 0u);
    }

    ~String_a6ff20();  // callee at 0x10d6a0

    const char* Text() const
    {
        // literal: OBSERVED; empty string
        return data00 != nullptr ? data00 : "";
    }

    bool operator==(const char* a_rhs) const
    {
        const char* const lhs = Text();
        if (a_rhs != nullptr) {
            if (_stricmp(lhs, a_rhs) == 0) {
                return true;
            }
        } else if (data00 == nullptr) {
            return true;
        }
        return false;
    }

    bool Set_10d710(const char* a_text, std::uint32_t a_len);  // callee at 0x10d710

    char*         data00;      // 00
    std::uint16_t size08;      // 08
    std::uint16_t capacity0A;  // 0A
};
static_assert(sizeof(String_a6ff20) == 0x10, "String_a6ff20 size");

struct Key_a6ff20
{
    Key_a6ff20(const Key_a6ff20&) = default;
    ~Key_a6ff20();  // callee at 0x125ad10

    std::uint32_t id00;   // 00
    std::uint32_t u04;    // 04
    String_a6ff20 str08;  // 08
    String_a6ff20 str18;  // 18
};
static_assert(sizeof(Key_a6ff20) == 0x28, "Key_a6ff20 size");

struct Entry_a6ff20
{
    bool Matches(Key_a6ff20 a_other) const
    {
        return a_other.str08 == key00.str08.Text() && a_other.id00 == key00.id00;
    }

    Key_a6ff20   key00;        // 00..27
    std::uint8_t unk28[0x58];  // 28..7F
};
static_assert(sizeof(Entry_a6ff20) == 0x80, "Entry_a6ff20 size");

struct HeapAlloc_a6ff20
{
    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
};
static_assert(sizeof(HeapAlloc_a6ff20) == 0x10, "HeapAlloc_a6ff20 size");

struct ArrayBase_a6ff20
{
    std::uint32_t size00;  // 00
};

struct Array_a6ff20 : HeapAlloc_a6ff20, ArrayBase_a6ff20
{
    Entry_a6ff20* Data() const { return static_cast<Entry_a6ff20*>(data00); }
    Entry_a6ff20& operator[](std::uint32_t a_index) { return Data()[a_index]; }
};
static_assert(offsetof(Array_a6ff20, size00) == 0x10, "Array_a6ff20::size00 offset");

struct Owner_a6ff20
{
    std::uint8_t unk00[0x118];  // 000..117
    Array_a6ff20 array118;      // 118
};
static_assert(offsetof(Owner_a6ff20, array118) == 0x118, "Owner_a6ff20::array118 offset");

Entry_a6ff20* Functiona6ff20(Owner_a6ff20* a_self, Key_a6ff20 a_key);  // compared: 0xa6ff20
