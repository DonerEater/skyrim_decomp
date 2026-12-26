// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ForEachResult, kStop, kContinue: GUESS(low); the names follow BSContainer::ForEachResult, with a type of its own here
// ArrayWalk3db310, ForEachItem, Work, a_items, a_work, it, last, result, UpdateItems3db310, ItemOwner3db310, Item3db310, State219e5c0, Function3a76b0, Function3a7970, IsBusy, a_item, a_owner, busyCount, g_state219e5c0, isUsed, items, unk000: GUESS(low)
// BSTArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// What the work on an element says about the rest of the walk.
enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// A walk through the elements of an array.
struct ArrayWalk3db310
{
    // Does some work for each element until the work says stop.
    template <class T, class Work>
    static void ForEachItem(const BSTArray<T, BSTArrayHeapAllocator>& a_items, const Work& a_work)
    {
        for (auto it = a_items.Begin(), last = a_items.End(); it != last; ++it) {
            const ForEachResult result = a_work(*it);
            if (result != ForEachResult::kContinue) {
                break;
            }
        }
    }
};

// What an owner keeps.
class Item3db310
{
public:
    void Function3a76b0();  // callee at 0x3a76b0
    void Function3a7970();  // callee at 0x3a7970

    std::uint8_t unk000[0xB0];  // 000
    bool         isUsed;        // 0B0
};
static_assert(offsetof(Item3db310, isUsed) == 0xB0, "Item3db310::isUsed offset");

struct ItemOwner3db310
{
    std::uint8_t                                 unk000[0x208];  // 000
    BSTArray<Item3db310*, BSTArrayHeapAllocator> items;          // 208
};
static_assert(offsetof(ItemOwner3db310, items) == 0x208, "ItemOwner3db310::items offset");

struct State219e5c0
{
    // Guess: the count is above zero while something is at work.
    bool IsBusy() const { return busyCount > 0; }

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t busyCount;      // 160
};
static_assert(offsetof(State219e5c0, busyCount) == 0x160, "State219e5c0::busyCount offset");

extern State219e5c0* g_state219e5c0;  // pointer at 0x219e5c0

// Runs two passes over the used items of an owner; the busy state can hold back both kinds of step.
void UpdateItems3db310(ItemOwner3db310* a_owner);
