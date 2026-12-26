// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit FreeFunction_c2fa00 in unmapped/support of open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Pointc2fa40, PointListc2fa40, Recordc2fa40: STANDIN GUESS(low); partial views with only the members the function uses
// unk00, unk01, unk02, unk03, unk04, key, pointCount, points, list: GUESS(low)
// Callbackc2fa40, kNoKey, a_record, a_key, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pointc2fa40
{
    std::uint16_t unk00;  // 00
    std::uint16_t key;    // 02
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Pointc2fa40) == 0x08, "Pointc2fa40 size");

// A short header followed by the points; the real number of points is in the header.
struct PointListc2fa40
{
    std::uint8_t unk00;       // 00
    std::uint8_t unk01;       // 01
    std::uint8_t pointCount;  // 02
    std::uint8_t unk03;       // 03
    Pointc2fa40  points[1];   // 04
};
static_assert(offsetof(PointListc2fa40, pointCount) == 0x02, "PointListc2fa40::pointCount offset");
static_assert(offsetof(PointListc2fa40, points) == 0x04, "PointListc2fa40::points offset");

struct Recordc2fa40
{
    std::uint8_t    unk00[0x0C];  // 00
    PointListc2fa40 list;         // 0C
};
static_assert(offsetof(Recordc2fa40, list) == 0x0C, "Recordc2fa40::list offset");

// Its address is stored in two tables of callbacks (the functions at 0xc2fb50 and 0xc306c0 fill them).
void Callbackc2fa40(void*, Recordc2fa40* a_record, std::uint16_t a_key);  // compared: 0xc2fa40
