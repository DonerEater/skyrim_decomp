// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_18c770, Vec3_18c770, Self_18c770, x, y, z, val10, val14, ptr18, ptr20, vec28, vec34, val40, val44, WriteBytes_18c770, WriteVal_18c770, WritePtr_18c770, Function18c770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_18c770;

struct Vec3_18c770
{
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_18c770) == 0x0C, "layout");

struct Self_18c770
{
    std::uint8_t unk00[0x10];
    std::uint32_t val10;
    std::uint32_t val14;
    void* ptr18;
    void* ptr20;
    Vec3_18c770 vec28;
    Vec3_18c770 vec34;
    std::uint32_t val40;
    std::uint32_t val44;
};

static_assert(offsetof(Self_18c770, val10) == 0x10, "layout");
static_assert(offsetof(Self_18c770, val14) == 0x14, "layout");
static_assert(offsetof(Self_18c770, ptr18) == 0x18, "layout");
static_assert(offsetof(Self_18c770, ptr20) == 0x20, "layout");
static_assert(offsetof(Self_18c770, vec28) == 0x28, "layout");
static_assert(offsetof(Self_18c770, vec34) == 0x34, "layout");
static_assert(offsetof(Self_18c770, val40) == 0x40, "layout");
static_assert(offsetof(Self_18c770, val44) == 0x44, "layout");

void WriteBytes_18c770(
    Stream_18c770* a_stream,
    const void* a_data,
    std::uint32_t a_size,
    std::uint32_t a_elemSize,
    std::uint32_t a_flags);
void WriteVal_18c770(Stream_18c770* a_stream, const std::uint32_t* a_val, std::uint32_t a_flags);
void WritePtr_18c770(Stream_18c770* a_stream, const void* a_ptr, std::uint32_t a_flags);

void Function18c770(Self_18c770* a_self, Stream_18c770* a_stream);
