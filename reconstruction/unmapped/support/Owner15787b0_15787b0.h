// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner15787b0, Item15787b0, Content15787b0, Clear, content, unk00, first, value, held: GUESS(low) STANDIN; a class that is not known by name
// NiPointer: from NiPointer.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// The part in front, which empties itself when it goes.
class Content15787b0
{
public:
    ~Content15787b0() { Clear(); }

    void Clear();  // callee at 0x1578890, declared only

    std::uint8_t unk00[0x18];  // 00
};

// One entry with a counted object.
struct Item15787b0
{
    std::uint8_t           unk00[0x10];  // 00
    NiPointer<NiRefObject> value;        // 10
};
static_assert(sizeof(Item15787b0) == 0x18, "Item15787b0 size");

class Owner15787b0
{
public:
    ~Owner15787b0();  // compared: 0x15787b0

    Content15787b0 content;  // 00
    Item15787b0*   first;    // 18, always set
};
static_assert(offsetof(Owner15787b0, first) == 0x18, "first offset");
