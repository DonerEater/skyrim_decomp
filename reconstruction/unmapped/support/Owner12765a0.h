// Source exposure: mixed (the pinned image listing; 2013 map symbol names, community and sibling declarations through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner12765a0, Owner12765a0::Function12765a0, Owner12765a0::texts, unk000, a_text: GUESS(low) STANDIN; the owner class is not identified
// TextList125d780: from TextList125d780.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextList125d780.h"

// A partial view of the owner: only its list of texts is declared.
class Owner12765a0
{
public:
    void Function12765a0(const char* a_text);  // compared: 0x12765a0

    std::uint64_t unk000[48];  // 000
    TextList125d780 texts;     // 180
};
static_assert(offsetof(Owner12765a0, texts) == 0x180, "Owner12765a0::texts offset");
