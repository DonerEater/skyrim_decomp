// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Color_e75140, BufDesc_e75140, Fmt_e75140, b0, b1, b2, b3, mode00, buf08, cap10, g_fmt_e75140, InitFmt_e75140, SetFmt_e75140, PushVal_e75140, Finish_e75140, DestroyFmt_e75140, Functione75140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Color_e75140
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
    std::uint8_t b3;
};

static_assert(sizeof(Color_e75140) == 0x04, "layout");

struct BufDesc_e75140
{
    std::uint32_t mode00;
    std::uint32_t unk04;
    char* buf08;
    std::size_t cap10;
};

static_assert(offsetof(BufDesc_e75140, buf08) == 0x08, "layout");
static_assert(offsetof(BufDesc_e75140, cap10) == 0x10, "layout");
static_assert(sizeof(BufDesc_e75140) == 0x18, "layout");

struct Fmt_e75140
{
    char unk00[0x400];
};

static_assert(sizeof(Fmt_e75140) == 0x400, "layout");

extern const char g_fmt_e75140[];

void InitFmt_e75140(Fmt_e75140* a_fmt, const BufDesc_e75140* a_desc);
void SetFmt_e75140(Fmt_e75140* a_fmt, const char* a_pattern);
void PushVal_e75140(Fmt_e75140* a_fmt, const std::uint32_t* a_val);
void Finish_e75140(Fmt_e75140* a_fmt);
void DestroyFmt_e75140(Fmt_e75140* a_fmt);

void Functione75140(const Color_e75140* a_color, char* a_outBuf);
