// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e17e0, Inner13e17e0, Sub13e17e0, Self13e17e0, Prepare13e17e0, Query13e17e0, g_key0_13e17e0, g_key1_13e17e0, g_key2_13e17e0, g_key3_13e17e0, inner1790, status14, sub648: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner13e17e0
{
    std::uint8_t unk00[0x08];
};

struct Sub13e17e0
{
    std::uint8_t unk00[0x1790];
    Inner13e17e0 inner1790;
};
static_assert(offsetof(Sub13e17e0, inner1790) == 0x1790, "Sub13e17e0::inner1790 offset");

struct Self13e17e0
{
    std::uint8_t unk00[0x14];
    std::int32_t status14;
    std::uint8_t unk18[0x630];
    Sub13e17e0 sub648;
};
static_assert(offsetof(Self13e17e0, status14) == 0x14, "Self13e17e0::status14 offset");
static_assert(offsetof(Self13e17e0, sub648) == 0x648, "Self13e17e0::sub648 offset");

// Global keys probed sequentially when status14 is -1.
extern const char g_key0_13e17e0[];
extern const char g_key1_13e17e0[];
extern const char g_key2_13e17e0[];
extern const char g_key3_13e17e0[];

// Prepares a_sub before each query call.
extern void Prepare13e17e0(Sub13e17e0* a_sub);

// Queries a_key on a_inner, storing a result code into *a_out and returning 0 when found.
extern std::int32_t Query13e17e0(Inner13e17e0* a_inner, const char* a_key, std::int32_t* a_out);

// Returns a_self->status14 if not -1, otherwise probes four global keys and returns the first matched code or 0.
std::int32_t Function13e17e0(Self13e17e0* a_self);
