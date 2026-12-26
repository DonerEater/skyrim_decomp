// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Shapec2eba0, Bodyc2eba0, Inputc2eba0, Entryc2eba0, Recordc2eba0: STANDIN GUESS(low); partial views with only the members the function uses
// points, shape, body08, unk00, unk02, unk04, values, kNoneWord, kNoneHalf: GUESS(low)
// Callbackc2eba0, Functionc93f60, a_points, a_values, a_input, a_entry, a_record, source: GUESS(low)
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkVector4.h"

// The shape of the second body. The callee works on three points, so it is presumably a triangle.
struct Shapec2eba0
{
    std::uint8_t unk00[0x30];  // 00
    hkVector4    points[3];    // 30
};
static_assert(offsetof(Shapec2eba0, points) == 0x30, "Shapec2eba0::points offset");

struct Bodyc2eba0
{
    const Shapec2eba0* shape;  // 00
};

struct Inputc2eba0
{
    const void*       unk00;   // 00
    const Bodyc2eba0* body08;  // 08, presumably the second of two bodies
};
static_assert(offsetof(Inputc2eba0, body08) == 0x08, "Inputc2eba0::body08 offset");

struct Entryc2eba0
{
    std::uint8_t unk00[2];  // 00
    std::uint8_t unk02;     // 02
};
static_assert(offsetof(Entryc2eba0, unk02) == 0x02, "Entryc2eba0::unk02 offset");

// What the function sets up in the caller's storage.
struct Recordc2eba0
{
    std::uint32_t unk00;      // 00
    std::uint16_t unk04;      // 04
    float         values[6];  // 08, worked out from the three points
};
static_assert(offsetof(Recordc2eba0, unk04) == 0x04, "Recordc2eba0::unk04 offset");
static_assert(offsetof(Recordc2eba0, values) == 0x08, "Recordc2eba0::values offset");
static_assert(sizeof(Recordc2eba0) == 0x20, "Recordc2eba0 size");

void Functionc93f60(const hkVector4* a_points, float* a_values);  // callee at 0xc93f60

// Its address is stored in a table of callbacks (the function at 0xc2f2e0 fills it).
void* Callbackc2eba0(const Inputc2eba0& a_input, Entryc2eba0& a_entry, Recordc2eba0* a_record);  // compared: 0xc2eba0
