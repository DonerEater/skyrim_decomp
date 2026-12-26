// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PagedPool_e8d860, TessellatorStats_e8d860, Functione8d860: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PagedPool_e8d860 {
    std::size_t numPages00;
    std::size_t maxPages08;
};
static_assert(sizeof(PagedPool_e8d860) == 0x10, "PagedPool_e8d860 size");

struct TessellatorStats_e8d860 {
    std::uint8_t unk00[0x20];
    std::size_t cap20;
    std::uint8_t unk28[0x10];
    std::size_t cap38;
    std::uint8_t unk40[0x10];
    std::size_t bytes50;
    std::uint8_t unk58[0x08];
    PagedPool_e8d860 pool60;
    std::uint8_t unk70[0x10];
    PagedPool_e8d860 pool80;
    std::uint8_t unk90[0x10];
    PagedPool_e8d860 poolA0;
    std::uint8_t unkB0[0x10];
    PagedPool_e8d860 poolC0;
    std::uint8_t unkD0[0x18];
    std::size_t capE8;
    std::uint8_t unkF0[0x08];
    PagedPool_e8d860 poolF8;
    std::uint8_t unk108[0x18];
    std::size_t cap120;
    std::uint8_t unk128[0x10];
    std::size_t cap138;
    std::uint8_t unk140[0x10];
    std::size_t cap150;
    std::uint8_t unk158[0x10];
    std::size_t cap168;
    std::uint8_t unk170[0x08];
    PagedPool_e8d860 pool178;
    std::uint8_t unk188[0x18];
    std::size_t cap1A0;
    std::uint8_t unk1A8[0x30];
    std::size_t cap1D8;
    std::uint8_t unk1E0[0x08];
    PagedPool_e8d860 pool1E8;
    std::uint8_t unk1F8[0x20];
    std::size_t cap218;
    std::uint8_t unk220[0x10];
    std::size_t cap230;
    std::uint8_t unk238[0x08];
    PagedPool_e8d860 pool240;
    std::uint8_t unk250[0x10];
    PagedPool_e8d860 pool260;
    std::uint8_t unk270[0x10];
    PagedPool_e8d860 pool280;
    std::uint8_t unk290[0x10];
    PagedPool_e8d860 pool2A0;
    std::uint8_t unk2B0[0x10];
    PagedPool_e8d860 pool2C0;
    std::uint8_t unk2D0[0x10];
    PagedPool_e8d860 pool2E0;
    std::uint8_t unk2F0[0x10];
    PagedPool_e8d860 pool300;
    std::uint8_t unk310[0x10];
    PagedPool_e8d860 pool320;
    std::uint8_t unk330[0x10];
    PagedPool_e8d860 pool340;
};
static_assert(offsetof(TessellatorStats_e8d860, cap20) == 0x20, "cap20 offset");
static_assert(offsetof(TessellatorStats_e8d860, bytes50) == 0x50, "bytes50 offset");
static_assert(offsetof(TessellatorStats_e8d860, pool60) == 0x60, "pool60 offset");
static_assert(offsetof(TessellatorStats_e8d860, poolF8) == 0xF8, "poolF8 offset");
static_assert(offsetof(TessellatorStats_e8d860, pool178) == 0x178, "pool178 offset");
static_assert(offsetof(TessellatorStats_e8d860, pool1E8) == 0x1E8, "pool1E8 offset");
static_assert(offsetof(TessellatorStats_e8d860, pool240) == 0x240, "pool240 offset");
static_assert(offsetof(TessellatorStats_e8d860, pool340) == 0x340, "pool340 offset");

std::size_t Functione8d860(const TessellatorStats_e8d860* self);  // compared: 0xe8d860
