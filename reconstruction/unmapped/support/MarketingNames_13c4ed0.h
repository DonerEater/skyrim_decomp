// Source exposure: binary-analysis (the pinned image listing and the texts it points to).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketingNames_13c4ed0, ItemList13c4ed0, Item13c4ed0, Create, createName, optInName, items, first, last, end, count, inlineItems, buffer: GUESS(low) STANDIN; the first two names follow the texts they point to
// g_text1b08a68, g_text1b08a88: GUESS(low)
// unk08, unk18: GUESS(low); named by offset, purpose unknown
// gGlobalAllocFn: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_14261c0.h"

extern const char g_text1b08a68[];  // data at 0x1b08a68
extern const char g_text1b08a88[];  // data at 0x1b08a88

// An entry of the list; it starts with a block from the program's global hook.
struct Item13c4ed0
{
    void*         buffer;    // 00
    std::uint64_t unk08[2];  // 08
    std::uint64_t unk18[9];  // 18
};
static_assert(sizeof(Item13c4ed0) == 0x60, "the step between two items");

// A list that keeps up to four items inside itself. It starts empty.
struct ItemList13c4ed0
{
    ItemList13c4ed0() :
        first(nullptr),
        last(nullptr),
        end(nullptr),
        count(0)
    {
    }

    Item13c4ed0* first;           // 00
    Item13c4ed0* last;            // 08
    Item13c4ed0* end;             // 10
    std::size_t  count;           // 18
    Item13c4ed0  inlineItems[4];  // 20
};

// The names of two marketing settings and a list of items.
class MarketingNames_13c4ed0
{
public:
    static MarketingNames_13c4ed0* Create();

    const char*     createName = g_text1b08a68;  // 000
    const char*     optInName = g_text1b08a88;   // 008
    ItemList13c4ed0 items;                       // 010
};
static_assert(sizeof(MarketingNames_13c4ed0) == 0x1B0, "MarketingNames_13c4ed0 size");
