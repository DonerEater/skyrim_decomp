// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pointc2fa00, PointListc2fa00, Recordc2fa00: STANDIN GUESS(low); partial views with only the members the function uses
// unk00, unk01, unk02, unk03, unk04, key, pointCount, points, list: GUESS(low)
// Callbackc2fa00, Functionc9a2a0, a_list, a_index, a_record, a_key, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pointc2fa00
{
    std::uint16_t unk00;  // 00
    std::uint16_t key;    // 02
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Pointc2fa00) == 0x08, "Pointc2fa00 size");

// A short header followed by the points; the real number of points is in the header.
struct PointListc2fa00
{
    std::uint8_t unk00;       // 00
    std::uint8_t unk01;       // 01
    std::uint8_t pointCount;  // 02
    std::uint8_t unk03;       // 03
    Pointc2fa00  points[1];   // 04
};
static_assert(offsetof(PointListc2fa00, pointCount) == 0x02, "PointListc2fa00::pointCount offset");
static_assert(offsetof(PointListc2fa00, points) == 0x04, "PointListc2fa00::points offset");

struct Recordc2fa00
{
    std::uint8_t    unk00[0x0C];  // 00
    PointListc2fa00 list;         // 0C
};
static_assert(offsetof(Recordc2fa00, list) == 0x0C, "Recordc2fa00::list offset");

void Functionc9a2a0(PointListc2fa00& a_list, std::int32_t a_index);  // callee at 0xc9a2a0, presumably removes one point

// Its address is stored in two tables of callbacks (the functions at 0xc2fb50 and 0xc306c0 fill them).
void Callbackc2fa00(void*, Recordc2fa00* a_record, std::uint16_t a_key);  // compared: 0xc2fa00
