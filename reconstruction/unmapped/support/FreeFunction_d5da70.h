// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Listd5da70: GUESS(low) STANDIN
// unk00, unk14, Functiond5da70, a_index, a_list: GUESS(low)
#pragma once

#include <cstdint>

struct Listd5da70
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t unk14;  // 14
};

std::int32_t Functiond5da70(std::int32_t a_index, const Listd5da70* a_list);
