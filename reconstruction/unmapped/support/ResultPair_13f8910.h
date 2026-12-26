// Source exposure: mixed (the pinned image listing; through InlineText_13f8910.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResultPart, begin, end, limit, unk18, unk58, unk60, ResultPair, first, second, unk150, MoveAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineText_13f8910.h"

struct ResultPart
{
    ResultPart(ResultPart&& a_other);  // callee at 0x13fa520

    void*            begin;  // 00
    void*            end;    // 08
    void*            limit;  // 10
    InlineText<0x20> unk18;  // 18
    std::uint64_t    unk58;  // 58
    InlineText<0x28> unk60;  // 60
};
struct ResultPair
{
    ResultPart    first;   // 000
    ResultPart    second;  // 0A8
    std::uint64_t unk150;  // 150

    static ResultPair* MoveAll(ResultPair* a_first, ResultPair* a_last, ResultPair* a_target);
};
