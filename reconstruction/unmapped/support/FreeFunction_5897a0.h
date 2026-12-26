// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5897a0, StrBase_5897a0, Str_5897a0, Obj_5897a0, List_5897a0, Self_5897a0, a_self, a_list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

struct StrBase_5897a0
{
    StrBase_5897a0() : data00(nullptr), size08(0), cap0A(0) {}
    ~StrBase_5897a0();  // external: 0x10d6a0

    const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool Set(const char* a_text, std::uint32_t a_length);  // external: 0x10d710

    char*         data00;
    std::uint16_t size08;
    std::uint16_t cap0A;
    std::uint32_t unk0C;
};
static_assert(sizeof(StrBase_5897a0) == 0x10, "StrBase_5897a0 size");

struct Str_5897a0 : StrBase_5897a0
{
    Str_5897a0(const Str_5897a0& a_other);
    Str_5897a0(const char* a_text)
    {
        Set(a_text, 0u);
    }
};
static_assert(sizeof(Str_5897a0) == 0x10, "Str_5897a0 size");

struct Obj_5897a0
{
    explicit Obj_5897a0(Str_5897a0 a_path);  // external: 0x15bde20
    ~Obj_5897a0();                           // external: 0x15bdb80

    bool Load();  // external: 0x15bd060

    std::uint8_t             unk00[0x128];
    std::vector<std::string> entries128;
    std::uint8_t             unk140[0x30];
};
static_assert(offsetof(Obj_5897a0, entries128) == 0x128, "Obj_5897a0::entries128 offset");
static_assert(sizeof(Obj_5897a0) == 0x170, "Obj_5897a0 size");

struct List_5897a0
{
    Str_5897a0*   data00;
    std::uint64_t unk08;
    std::uint32_t size10;
};
static_assert(offsetof(List_5897a0, size10) == 0x10, "List_5897a0::size10 offset");

struct Self_5897a0
{
    std::uint8_t unk00[0x20];
    Str_5897a0   str20;
};
static_assert(offsetof(Self_5897a0, str20) == 0x20, "Self_5897a0::str20 offset");

bool Function5897a0(const Self_5897a0* a_self, const List_5897a0* a_list);  // compared: 0x5897a0
