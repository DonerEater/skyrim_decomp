// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GlyphRect_e6fba0, Param_e6fba0, Cache_e6fba0, g_fontSizes_e6fba0, Functione6fba0: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct GlyphRect_e6fba0
{
    float left;
    float top;
    float right;
    float bottom;
};
static_assert(offsetof(GlyphRect_e6fba0, top) == 0x04, "GlyphRect_e6fba0::top");
static_assert(offsetof(GlyphRect_e6fba0, bottom) == 0x0C, "GlyphRect_e6fba0::bottom");

struct Param_e6fba0
{
    std::uint8_t unk00[0x0B];
    std::uint8_t flags;
    std::uint8_t flag0C;
    std::uint8_t flag0D;
};
static_assert(offsetof(Param_e6fba0, flags) == 0x0B, "Param_e6fba0::flags");
static_assert(offsetof(Param_e6fba0, flag0C) == 0x0C, "Param_e6fba0::flag0C");
static_assert(offsetof(Param_e6fba0, flag0D) == 0x0D, "Param_e6fba0::flag0D");

struct Cache_e6fba0
{
    std::uint8_t  unk00[0x9C];
    std::uint32_t textureHeight;
    std::uint32_t borderMargin;
    std::uint8_t  unkA4[0xB7C];
    std::uint8_t  sizeTable[0x100];
};
static_assert(offsetof(Cache_e6fba0, textureHeight) == 0x9C, "Cache_e6fba0::textureHeight");
static_assert(offsetof(Cache_e6fba0, borderMargin) == 0xA0, "Cache_e6fba0::borderMargin");
static_assert(offsetof(Cache_e6fba0, sizeTable) == 0xC20, "Cache_e6fba0::sizeTable");

extern const std::uint32_t g_fontSizes_e6fba0[];  // data: 0x20ce7f4

bool Functione6fba0(
    const Cache_e6fba0* a_cache,
    const GlyphRect_e6fba0* a_rect,
    std::uint32_t a_nominalSize,
    float a_scale,
    const Param_e6fba0* a_param,
    float a_ratio);  // compared: 0xe6fba0
