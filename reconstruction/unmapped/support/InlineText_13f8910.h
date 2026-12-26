// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText, begin, end, limit, length, buffer: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

template <std::size_t Size>
struct InlineText
{
    InlineText(InlineText&& a_other);  // callee at 0x13f97b0, 0x130c6e0, 0x137c470

    char*         begin;         // 00
    char*         end;           // 08
    char*         limit;         // 10
    std::uint64_t length;        // 18
    char          buffer[Size];  // 20
};
