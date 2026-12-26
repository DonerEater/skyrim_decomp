// Source exposure: mixed (this project's unit for 0x14516e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item144a620, Text144a620: GUESS(low) STANDIN
// a_other, HookedVector144a620, vector, HookAllocator13f7550, _Emplace_reallocate, text: GUESS(low)
#pragma once

#include "std/HookAllocator13f7550.h"

#include <cstdint>
#include <vector>

struct Text144a620;

class Item144a620
{
public:
    Item144a620(Item144a620&& a_other);

    InlineText130c6e0<0x3F, Text144a620> text;  // 00
};

using HookedVector144a620 = std::vector<Item144a620, HookAllocator13f7550<Item144a620>>;
