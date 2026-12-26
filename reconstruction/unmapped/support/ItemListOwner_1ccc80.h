// Source exposure: mixed (this project's unit for 0x1872d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ListItem_1ccc80, ItemListOwner_1ccc80: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, kMemoryContext, RemoveFirstItem, unk000, items, context, first: GUESS(low)
// AutoMemContext, BSSimpleList, RemoveHead, m_item: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_1872d0.h"

#include <cstddef>
#include <cstdint>

// An item of the list.
struct ListItem_1ccc80
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};

// A large object with a list of such items. A partial view.
class ItemListOwner_1ccc80
{
public:
    // guess: the allocation context of the items.
    static constexpr std::uint32_t kMemoryContext = 0x64;

    void RemoveFirstItem();  // compared: 0x1ccc80

    std::uint8_t                   unk000[0x2D8];  // 000
    BSSimpleList<ListItem_1ccc80*> items;          // 2D8
};
static_assert(offsetof(ItemListOwner_1ccc80, items) == 0x2D8, "items offset");
