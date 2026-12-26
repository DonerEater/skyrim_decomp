// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Settings_12fc810, Context_12fc810, g_context_12fc810, Function12fc810, Init_12fc810, s_default, settings, unk000, unk008, unk010, unk011, unk118, unk120, unk121, unk1E8, unk1EC, unk1F8, unk200, unk201, unk2C8, unk2CC, unk2D8, unk2E0, unk2E1, unk388, unk390, unk391, unk3F8, unk3F9, unk400, unk404, unk405, unk408, unk40C, unk410, unk0000, unk0070, unk00E0, unk0150: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Default-constructible settings block zeroed and initialized out of line at 0x12f8ee0.
struct Settings_12fc810
{
    Settings_12fc810()
    {
        std::memset(this, 0, sizeof(*this));
        Init_12fc810();
    }

    ~Settings_12fc810();  // external: 0x17b8780

    void Init_12fc810();  // external: 0x12f8ee0

    std::uint64_t unk000;          // 0000
    std::uint64_t unk008;          // 0008
    std::uint8_t  unk010;          // 0010
    std::uint8_t  unk011[0x107];   // 0011
    std::uint64_t unk118;          // 0118
    std::uint8_t  unk120;          // 0120
    std::uint8_t  unk121[0xC7];    // 0121
    std::uint32_t unk1E8;          // 01E8
    std::uint8_t  unk1EC[0x0C];    // 01EC
    std::uint64_t unk1F8;          // 01F8
    std::uint8_t  unk200;          // 0200
    std::uint8_t  unk201[0xC7];    // 0201
    std::uint32_t unk2C8;          // 02C8
    std::uint8_t  unk2CC[0x0C];    // 02CC
    std::uint64_t unk2D8;          // 02D8
    std::uint8_t  unk2E0;          // 02E0
    std::uint8_t  unk2E1[0xA7];    // 02E1
    std::uint64_t unk388;          // 0388
    std::uint8_t  unk390;          // 0390
    std::uint8_t  unk391[0x67];    // 0391
    std::uint8_t  unk3F8;          // 03F8
    std::uint8_t  unk3F9[0x07];    // 03F9
    std::uint32_t unk400;          // 0400
    std::uint8_t  unk404;          // 0404
    std::uint8_t  unk405[0x03];    // 0405
    std::uint32_t unk408;          // 0408
    std::uint32_t unk40C;          // 040C
    std::uint8_t  unk410[0x1480];  // 0410
};
static_assert(offsetof(Settings_12fc810, unk400) == 0x400, "Settings_12fc810::unk400 offset");
static_assert(sizeof(Settings_12fc810) == 0x1890, "Settings_12fc810 size");

struct Context_12fc810
{
    std::uint8_t     unk0000[0x70];  // 0000
    std::uint8_t     unk0070[0x70];  // 0070
    std::uint8_t     unk00E0[0x70];  // 00E0
    std::uint8_t     unk0150[0x70];  // 0150
    Settings_12fc810 settings;       // 01C0
};
static_assert(offsetof(Context_12fc810, settings) == 0x1C0, "Context_12fc810::settings offset");

extern Context_12fc810* g_context_12fc810;

// Returns the active context's settings block, or a lazily initialized static default block if null.
Settings_12fc810* Function12fc810();  // compared: 0x12fc810
