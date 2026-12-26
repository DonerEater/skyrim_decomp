// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2ec00, Obje2ec00, Arraye2ec00, Iteme2ec00, SubIteme2ec00, arr18, items00, count08, sub40, valD4, unk00, a_obj: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SubIteme2ec00
{
    std::uint8_t unk00[0xD4];
    std::int32_t valD4;
};

static_assert(offsetof(SubIteme2ec00, valD4) == 0xD4, "valD4 offset");

struct Iteme2ec00
{
    std::uint8_t unk00[0x40];
    SubIteme2ec00* sub40;
};

static_assert(offsetof(Iteme2ec00, sub40) == 0x40, "sub40 offset");

struct Arraye2ec00
{
    Iteme2ec00** items00;
    std::uint64_t count08;
};

static_assert(offsetof(Arraye2ec00, items00) == 0x0, "items00 offset");
static_assert(offsetof(Arraye2ec00, count08) == 0x8, "count08 offset");

struct Obje2ec00
{
    std::uint8_t unk00[0x18];
    Arraye2ec00* arr18;
};

static_assert(offsetof(Obje2ec00, arr18) == 0x18, "arr18 offset");

bool Functione2ec00(Obje2ec00* a_obj);  // compared: 0xe2ec00
