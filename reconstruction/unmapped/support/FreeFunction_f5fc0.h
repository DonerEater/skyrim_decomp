// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_f5fc0, Entry_f5fc0, SetString_f5fc0, g_table_f5fc0, g_text0_f5fc0, g_text1_f5fc0, g_text2_f5fc0, g_text3_f5fc0, g_text4_f5fc0, g_text5_f5fc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_f5fc0;

void SetString_f5fc0(String_f5fc0* a_self, const char* a_text, std::uint32_t a_length);  // 0x10d710

struct String_f5fc0
{
    explicit String_f5fc0(const char* a_text) :
        data00(nullptr),
        size08(0),
        capacity0A(0)
    {
        SetString_f5fc0(this, a_text, 0);
    }

    char*         data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};
static_assert(sizeof(String_f5fc0) == 0x10, "String_f5fc0 size");

struct Entry_f5fc0
{
    Entry_f5fc0(std::uint32_t a_id, const char* a_text) :
        id00(a_id),
        name08(a_text)
    {}

    ~Entry_f5fc0();  // 0x126f100

    std::uint32_t id00;
    String_f5fc0  name08;
};
static_assert(offsetof(Entry_f5fc0, name08) == 0x08, "Entry_f5fc0::name08 offset");
static_assert(sizeof(Entry_f5fc0) == 0x18, "Entry_f5fc0 size");

extern const char g_text0_f5fc0[];  // 0x1acdde8
extern const char g_text1_f5fc0[];  // 0x1acde10
extern const char g_text2_f5fc0[];  // 0x1acde30
extern const char g_text3_f5fc0[];  // 0x1acde50
extern const char g_text4_f5fc0[];  // 0x1acde78
extern const char g_text5_f5fc0[];  // 0x1acde98
