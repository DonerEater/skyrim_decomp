// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione354a0, StyleTarget_e354a0, TargetList_e354a0, TagAttr_e354a0, AttrList_e354a0, IsHexDigitW_e354a0, ToLowerW_e354a0, ParseHexColor_e354a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StyleTarget_e354a0 {
    std::uint8_t unk00[0x38];
    std::uint32_t color;
    std::uint8_t unk3C[0x06];
    std::uint16_t flags;
};
static_assert(offsetof(StyleTarget_e354a0, color) == 0x38, "color offset");
static_assert(offsetof(StyleTarget_e354a0, flags) == 0x42, "flags offset");

struct TargetList_e354a0 {
    StyleTarget_e354a0** items;
    std::size_t count;
};

struct TagAttr_e354a0 {
    std::uint32_t type;
    const std::uint16_t* text;
    std::size_t length;
};
static_assert(sizeof(TagAttr_e354a0) == 0x18, "TagAttr_e354a0 size");

struct AttrList_e354a0 {
    TagAttr_e354a0* items;
    std::size_t count;
};

extern int IsHexDigitW_e354a0(std::uint16_t ch);
extern std::uint32_t ToLowerW_e354a0(std::uint16_t ch);

inline void ParseHexColor_e354a0(const std::uint16_t* p, std::uint32_t& outColor)
{
    std::uint32_t acc = 0;
    for (std::size_t i = 0; i < 6; ++i, ++p) {
        if (!IsHexDigitW_e354a0(*p)) {
            return;
        }
        acc <<= 4;
        std::uint32_t lo = ToLowerW_e354a0(*p);
        std::uint16_t ch = static_cast<std::uint16_t>(lo);
        if (ch >= static_cast<std::uint16_t>('0') && ch <= static_cast<std::uint16_t>('9')) {
            acc |= static_cast<std::uint32_t>(ch) & 0xFu;
        } else if (ch >= static_cast<std::uint16_t>('a') && ch <= static_cast<std::uint16_t>('f')) {
            acc |= ((static_cast<std::uint32_t>(ch) - 1u) & 0xFu) + 10u;
        }
    }
    outColor = acc;
}

void Functione354a0(void* unused, TargetList_e354a0* targets, AttrList_e354a0* attrs);
