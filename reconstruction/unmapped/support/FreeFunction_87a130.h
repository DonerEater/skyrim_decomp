// Source exposure: mixed (sibling game-code names of the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: follows the merged units FreeFunction_772ef0 and FreeFunction_29e060, which resize arrays of another item; the item type is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator, ConstructDefaultItems, QBuffer, iAllocSize, BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: declared and labelled in the included merged headers
// CombatBehaviorFindWeapon: EXE_RTTI; named in a comment only
// Item87a130, Record87a130, Array87a130: STANDIN GUESS(low); what the items are for is not known
// Resize_87a130, Array87a130::ConstructInPlace, unk00, unk08, unk10, unk18, unk30, size, item, heap, ok, a_array, a_newSize, a_start, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_76a720.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// guess: the same three members as the merged RefFormRecord (skyrim/ai/combat/CombatBehaviorSavedData.h).
struct Record87a130
{
    // Clears the three members.
    Record87a130() : unk00(0), unk08(nullptr), unk10(0) {}

    std::uint32_t unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Record87a130) == 0x18, "Record87a130 size");

// One item of the array: two records, which start cleared, and a word that is not set.
struct Item87a130
{
    Record87a130  unk00;  // 00
    Record87a130  unk18;  // 18
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(Item87a130) == 0x38, "Item87a130 size");

// noinline: the image calls this instantiation out of line, at 0x878ec0; declared only.
extern template void BSTArray<Item87a130, BSTArrayHeapAllocator>::ConstructDefaultItems(unsigned int, unsigned int);

// The included header declares the array without its number of items.
struct Array87a130 : BSTArray<Item87a130, BSTArrayHeapAllocator>
{
    // The same work as ConstructDefaultItems, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Item87a130* item = static_cast<Item87a130*>(QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) Item87a130;
            ++item;
        }
    }

    std::uint32_t size;  // 10
};
static_assert(offsetof(Array87a130, iAllocSize) == 0x8, "iAllocSize offset");
static_assert(offsetof(Array87a130, size) == 0x10, "size offset");

// The load function of the image's CombatBehaviorFindWeapon node (0x876fc0) has the same resize inline.
// Returns false, leaving the size alone, only when the storage could not grow.
bool Resize_87a130(Array87a130* a_array, std::uint32_t a_newSize);  // compared: 0x87a130
