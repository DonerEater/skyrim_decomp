// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb61f60 Functionb61f60
// Adapted bodies: none
// Functionb61f60, Detail_b61f60, Inner_b61f60, Item_b61f60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Detail_b61f60
{
    std::uint8_t unk_00[0x13c];
    std::uint32_t key_13c;
};

struct Inner_b61f60
{
    Detail_b61f60* detail_00;
};

struct Item_b61f60
{
    std::uint8_t unk_00[0x60];
    Inner_b61f60* inner_60;
};

bool* Functionb61f60(bool* out, const Item_b61f60* lhs, const Item_b61f60* rhs);
