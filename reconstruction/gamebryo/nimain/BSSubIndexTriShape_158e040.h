// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSubIndexTriShape, BSSubIndexTriShape::Functionff6680, subSegments, SubSegment: GUESS(low); from BSSubIndexTriShape_ff6680.h, labelled there
// BSSubIndexTriShape_158e040, SetSubSegment, SubSegmentFlags158e040, unk00, unk08, unk0C, unk10, values, a_index, a_first, a_second, a_value: GUESS(low); the class behind the functions beside this one is not identified, only that it starts with a sub-index shape
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSubIndexTriShape_ff6680.h"

// A segment of the included header, with the two bytes this function sets.
struct SubSegmentFlags158e040
{
    std::uint32_t unk00[2];  // 00
    std::uint8_t unk08;      // 08
    std::uint32_t unk0C;     // 0C
    std::uint8_t unk10;      // 10
};
static_assert(sizeof(SubSegmentFlags158e040) == sizeof(SubSegment), "SubSegmentFlags158e040 size");
static_assert(offsetof(SubSegmentFlags158e040, unk10) == 0x10, "unk10 offset");

// A sub-index shape that keeps one more value for each segment.
class BSSubIndexTriShape_158e040 : public BSSubIndexTriShape
{
public:
    void SetSubSegment(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_value);  // compared: 0x158e040

    std::uint32_t* values;  // 178
};
static_assert(sizeof(BSSubIndexTriShape_158e040) == 0x180, "BSSubIndexTriShape_158e040 size");
