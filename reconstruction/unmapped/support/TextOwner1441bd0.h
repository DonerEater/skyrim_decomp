// Source exposure: mixed (this project's unit for 0x14414e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TextOwner1441bd0: GUESS(low) STANDIN
// unk0000, texts, static_assert, TextOwnerList1441bd0, vector: GUESS(low)
// Item1598, FixedVector1281c90, InlineText, HookAllocator1281c90: from the included headers, labelled there
#pragma once

#include "TextOwner14414e0.h"

#include <vector>

struct TextOwner1441bd0
{
    Item1598                                      unk0000;  // 0000
    FixedVector1281c90<InlineText<char, 0x50>, 8> texts;    // 1598
};
static_assert(sizeof(TextOwner1441bd0) == 0x1938, "the step between two items");

// A growing list of these objects.
using TextOwnerList1441bd0 = std::vector<TextOwner1441bd0, HookAllocator1281c90<TextOwner1441bd0>>;
