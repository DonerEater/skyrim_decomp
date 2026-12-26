// Source exposure: mixed (the pinned image listing; through InlineText_13f8910.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedValue, name, value, unkA8, MoveAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "InlineText_13f8910.h"

struct NamedValue
{
    InlineText<0x28>      name;  // 00
    InlineText<0x40>     value;  // 48
    std::uint16_t unkA8;         // A8

    NamedValue(NamedValue&& a_other) : name(std::move(a_other.name)), value(std::move(a_other.value)), unkA8(a_other.unkA8) {}
    static NamedValue* MoveAll(NamedValue* a_first, NamedValue* a_last, NamedValue* a_target);
};
