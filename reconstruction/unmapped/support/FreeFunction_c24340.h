// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// Functionc24340, Recordc24340, TaggedVectorc24340, vector, lane, kTag, kOffset, first, value, tag, unk14, a_first, a_value, a_cursor: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bshavok/hkVector4_b06940.h"

// A vector whose lowest byte is replaced by the kind of the record.
union TaggedVectorc24340
{
    TaggedVectorc24340() {}

    hkVector4    vector;   // 00
    float        lane[4];  // 00
    std::uint8_t tag;      // 00
};

// A record of a stream.
struct Recordc24340
{
    static constexpr std::uint8_t kTag = 0x1B;
    // guess: keeps a zero from turning into a denormal number when the tag is written over it.
    static constexpr float kOffset = 1.1920929e-7f;

    TaggedVectorc24340 first;     // 00
    std::uint32_t      value;     // 10
    std::uint32_t      unk14[3];  // 14
};
static_assert(sizeof(Recordc24340) == 0x20, "Recordc24340 size");

void Functionc24340(const hkVector4& a_first, std::uint32_t a_value, Recordc24340*& a_cursor);  // compared: 0xc24340
