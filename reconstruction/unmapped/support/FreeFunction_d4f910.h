// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd4f910 Functiond4f910
// Adapted bodies: none
// Functiond4f910, ColorSrc_d4f910, Context_d4f910, bytes_08, sub_20, fallback_48, primary_3e8, g_fmt_1a2b218, Fill_d79230, Log_d2b8b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_fmt_1a2b218[];

struct ColorSrc_d4f910
{
    std::uint8_t unk_00[0x08];
    std::uint8_t bytes_08[4];
};

struct Context_d4f910
{
    std::uint8_t unk_00[0x20];
    std::uint8_t sub_20;
    std::uint8_t unk_21[0x27];
    std::uint8_t fallback_48;
    std::uint8_t unk_49[0x39f];
    void* primary_3e8;
};

void Fill_d79230(void* a_dst, std::uint8_t* a_bytes);
void Log_d2b8b0(void* a_sub, const char* a_fmt, std::uint32_t a_b2, std::uint32_t a_b1, std::uint32_t a_b0);
void Functiond4f910(ColorSrc_d4f910* a_src, Context_d4f910* a_ctx);
