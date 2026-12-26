// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1292b90, Str_1292b90, TextPair_1292b90, Array_1292b90, Base_1292b90, Derived_1292b90, CheckReady_1295990, CheckText_1295800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_1292b90
{
    ~Str_1292b90();

    char*         data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
    std::uint32_t unk0C;
};
static_assert(sizeof(Str_1292b90) == 0x10, "Str_1292b90 size");
static_assert(offsetof(Str_1292b90, size08) == 0x8, "Str_1292b90::size08 offset");

struct TextPair_1292b90
{
    ~TextPair_1292b90();

    std::uint32_t unk00;
    std::uint32_t unk04;
    Str_1292b90   first;
    Str_1292b90   second;
};
static_assert(sizeof(TextPair_1292b90) == 0x28, "TextPair_1292b90 size");

struct Array_1292b90
{
    ~Array_1292b90();

    void*         data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(Array_1292b90) == 0x18, "Array_1292b90 size");

struct Base_1292b90
{
    void Cleanup_1292e50();

    virtual ~Base_1292b90()
    {
        Cleanup_1292e50();
    }

    Str_1292b90      str08;
    TextPair_1292b90 pair18;
    Array_1292b90    array40;
    Str_1292b90      str58;
    std::uint64_t    unk68;
    Str_1292b90      str70;
};
static_assert(sizeof(Base_1292b90) == 0x80, "Base_1292b90 size");
static_assert(offsetof(Base_1292b90, str08) == 0x8, "Base_1292b90::str08 offset");
static_assert(offsetof(Base_1292b90, pair18) == 0x18, "Base_1292b90::pair18 offset");
static_assert(offsetof(Base_1292b90, array40) == 0x40, "Base_1292b90::array40 offset");
static_assert(offsetof(Base_1292b90, str58) == 0x58, "Base_1292b90::str58 offset");
static_assert(offsetof(Base_1292b90, str70) == 0x70, "Base_1292b90::str70 offset");

struct Derived_1292b90 : Base_1292b90
{
    Derived_1292b90();
    ~Derived_1292b90() override {}

    void Parse_1295180(const char* a_text);

    Str_1292b90 str80;
    Str_1292b90 str90;
    Str_1292b90 strA0;
};
static_assert(sizeof(Derived_1292b90) == 0xB0, "Derived_1292b90 size");
static_assert(offsetof(Derived_1292b90, str80) == 0x80, "Derived_1292b90::str80 offset");
static_assert(offsetof(Derived_1292b90, str90) == 0x90, "Derived_1292b90::str90 offset");
static_assert(offsetof(Derived_1292b90, strA0) == 0xA0, "Derived_1292b90::strA0 offset");

bool CheckReady_1295990();
bool CheckText_1295800(const char* a_text);

bool Function1292b90(const char* a_text);  // compared: 0x1292b90
