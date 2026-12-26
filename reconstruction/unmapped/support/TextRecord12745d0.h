// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its clear are those of unmapped/support/FixedVector1281c90, and the shape of the records follows TextRecord134fc90.h and TextPair1293bc0.h in unmapped/support of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// TextRecord12745d0, unk000, unk720, unk738, unk7A0, TextRecords12745d0, VectorText12745d0, heap, length, inlineText: GUESS(low) STANDIN; what the record and its texts mean is unknown
// ItemList12745d0, Clear, count, inlineItems: GUESS(low) STANDIN
// TextPair1274840, first, second, TextPairs1274840: GUESS(low) STANDIN; what the two texts mean is unknown
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText, Item12747a0: from ServiceRequest.h and InlineArray_1274700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "FixedVector1281c90.h"
#include "InlineArray_1274700.h"

// Text with room for Room characters in place. The same layout as InlineText in ServiceRequest.h.
// guess: that the heap block is a standard vector.
template <class Char, std::size_t Room>
struct VectorText12745d0
{
    std::vector<Char, HookAllocator1281c90<Char>> heap;              // 00
    std::size_t                                   length;            // 18
    Char                                          inlineText[Room];  // 20
};

// The list at the start of a record. The layout of FixedVector1281c90; the merged InlineArray_1274700.h has its clearing step as
// InlineArray<Item12747a0>::Clear.
class ItemList12745d0
{
public:
    // Destroys the items, and then the vector.
    ~ItemList12745d0() { Clear(); }

    // Destroys every item and keeps the heap block.
    // noexcept: this is called in a destructor, where a call that could throw needs a terminate state. The exception data of 0x12745d0
    // has one for the call after this one and none for this one, which fits a callee that is declared so.
    void Clear() noexcept;  // callee at 0x12747a0

    std::vector<Item12747a0, HookAllocator1281c90<Item12747a0>> heap;             // 000
    std::size_t                                                 count;            // 018
    std::aligned_storage_t<sizeof(Item12747a0), 0x08>           inlineItems[2];  // 020
};
static_assert(offsetof(ItemList12745d0, inlineItems) == 0x20, "ItemList12745d0::inlineItems offset");
static_assert(sizeof(ItemList12745d0) == 0x720, "ItemList12745d0 size");

// A record that starts with a list and ends with two texts.
// guess: the room of the list and of the texts; the image fixes only where each member starts.
struct TextRecord12745d0
{
    ItemList12745d0               unk000;        // 000
    std::uint8_t                  unk720[0x18];  // 720
    VectorText12745d0<char, 0x48> unk738;        // 738
    VectorText12745d0<char, 0x40> unk7A0;        // 7A0
};
static_assert(offsetof(TextRecord12745d0, unk738) == 0x738, "TextRecord12745d0::unk738 offset");
static_assert(offsetof(TextRecord12745d0, unk7A0) == 0x7A0, "TextRecord12745d0::unk7A0 offset");
static_assert(sizeof(TextRecord12745d0) == 0x800, "TextRecord12745d0 size");

// Two texts. guess: the room for characters; the image fixes only the size of each text object.
struct TextPair1274840
{
    VectorText12745d0<char, 0x30> first;   // 00
    VectorText12745d0<char, 0x50> second;  // 50
};
static_assert(offsetof(TextPair1274840, second) == 0x50, "TextPair1274840::second offset");
static_assert(sizeof(TextPair1274840) == 0xC0, "TextPair1274840 size");

// guess: room for 8, the most that fits before the next member that the code at 0x125efb2 destroys on its stack.
using TextRecords12745d0 = FixedVector1281c90<TextRecord12745d0, 8>;
static_assert(sizeof(TextRecords12745d0) == 0x4020, "TextRecords12745d0 size");

// Room for 12: the destructor at 0x126ea10 destroys one inside a larger object, and 12 elements fill the space up to the
// next member that it destroys.
using TextPairs1274840 = FixedVector1281c90<TextPair1274840, 12>;
static_assert(sizeof(TextPairs1274840) == 0x920, "TextPairs1274840 size");
