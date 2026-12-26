// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ByteStream_e1ab30, ShapeReader_e1ab30, FontData_e1ab30, Functione1ab30, ReadBounds_e1d6e0, data00, stream00, unk08, xMin0C, yMin0E, xMax10, yMax12, unk14, unk00, stream50, unk58, tableOffset5C, unk60, unitsPerEm84: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ByteStream_e1ab30
{
    const std::uint8_t* data00;
};
static_assert(offsetof(ByteStream_e1ab30, data00) == 0x0, "ByteStream_e1ab30::data00");

struct ShapeReader_e1ab30
{
    void ReadBounds_e1d6e0(std::uint32_t a_offset);  // callee: 0xe1d6e0

    const ByteStream_e1ab30* stream00;
    std::uint8_t             unk08[0x4];
    std::int16_t             xMin0C;
    std::int16_t             yMin0E;
    std::int16_t             xMax10;
    std::int16_t             yMax12;
    std::uint8_t             unk14[0x14];
};
static_assert(offsetof(ShapeReader_e1ab30, stream00) == 0x00, "ShapeReader_e1ab30::stream00");
static_assert(offsetof(ShapeReader_e1ab30, xMin0C) == 0x0C, "ShapeReader_e1ab30::xMin0C");
static_assert(offsetof(ShapeReader_e1ab30, yMin0E) == 0x0E, "ShapeReader_e1ab30::yMin0E");
static_assert(offsetof(ShapeReader_e1ab30, xMax10) == 0x10, "ShapeReader_e1ab30::xMax10");
static_assert(offsetof(ShapeReader_e1ab30, yMax12) == 0x12, "ShapeReader_e1ab30::yMax12");
static_assert(sizeof(ShapeReader_e1ab30) == 0x28, "ShapeReader_e1ab30 size");

struct FontData_e1ab30
{
    std::uint8_t             unk00[0x50];
    const ByteStream_e1ab30* stream50;
    std::uint8_t             unk58[0x4];
    std::uint32_t            tableOffset5C;
    std::uint8_t             unk60[0x24];
    std::uint32_t            unitsPerEm84;
};
static_assert(offsetof(FontData_e1ab30, stream50) == 0x50, "FontData_e1ab30::stream50");
static_assert(offsetof(FontData_e1ab30, tableOffset5C) == 0x5C, "FontData_e1ab30::tableOffset5C");
static_assert(offsetof(FontData_e1ab30, unitsPerEm84) == 0x84, "FontData_e1ab30::unitsPerEm84");

float Functione1ab30(const FontData_e1ab30* a_self, std::int32_t a_glyphIndex);  // compared: 0xe1ab30
