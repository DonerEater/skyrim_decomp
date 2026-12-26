// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Table_58f790, bucketMask, g_emptyName_58f790, HashName_58f790, Function58f790: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Table_58f790
{
    std::uint8_t unk00[0x30];  // 00
    std::size_t  bucketMask;   // 30
};
static_assert(offsetof(Table_58f790, bucketMask) == 0x30, "bucketMask offset");

extern const char g_emptyName_58f790[];

std::size_t Function58f790(const Table_58f790* a_table, const char* const& a_name);  // compared: 0x58f790
