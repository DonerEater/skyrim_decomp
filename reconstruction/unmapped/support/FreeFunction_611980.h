// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function611980, String_611980, Key_611980, Entry_611980, g_entries3220e80, Set_10d710, c_str, Equals, Matches, data, size, capacity, unk0C, id00, id04, str08, str18, unk04, unk18, a_other, a_text, a_length, a_rhs, a_copy, a_key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct String_611980
{
    String_611980() : data(nullptr), size(0), capacity(0) {}
    String_611980(const String_611980& a_other) : data(nullptr), size(0), capacity(0)
    {
        Set_10d710(a_other.c_str(), 0);
    }
    ~String_611980();  // callee at 0x10d6a0

    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }
    bool        Set_10d710(const char* a_text, std::uint32_t a_length = 0);  // callee at 0x10d710

    bool Equals(const char* a_rhs) const
    {
        const char* lhs = c_str();
        if (a_rhs) {
            if (_stricmp(lhs, a_rhs) == 0) {
                return true;
            }
        } else if (!data) {
            return true;
        }
        return false;
    }

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_611980) == 0x10, "String_611980 size");

struct Key_611980
{
    Key_611980(const Key_611980& a_other) :
        id00(a_other.id00),
        id04(a_other.id04),
        str08(a_other.str08),
        str18(a_other.str18)
    {
    }
    ~Key_611980();  // callee at 0x125ad10

    std::uint32_t id00;   // 00
    std::uint32_t id04;   // 04
    String_611980 str08;  // 08
    String_611980 str18;  // 18
};
static_assert(offsetof(Key_611980, str08) == 0x08, "Key_611980::str08 offset");
static_assert(offsetof(Key_611980, str18) == 0x18, "Key_611980::str18 offset");
static_assert(sizeof(Key_611980) == 0x28, "Key_611980 size");

struct Entry_611980
{
    bool Matches(Key_611980 a_copy) const
    {
        return a_copy.str08.Equals(str08.c_str()) && a_copy.id00 == id00;
    }

    std::uint32_t id00;      // 00
    std::uint32_t unk04;     // 04
    String_611980 str08;     // 08
    std::uint64_t unk18[5];  // 18..3F
};
static_assert(offsetof(Entry_611980, str08) == 0x08, "Entry_611980::str08 offset");
static_assert(sizeof(Entry_611980) == 0x40, "Entry_611980 size");

extern Entry_611980 g_entries3220e80[0xBE];  // 0x3220e80

const Entry_611980* Function611980(Key_611980 a_key);  // compared: 0x611980
