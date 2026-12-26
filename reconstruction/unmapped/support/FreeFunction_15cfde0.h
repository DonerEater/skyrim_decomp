// Source exposure: mixed (the pinned image listing; community headers through BSTArray.h).
// Code origin: written from the pinned image listing; the item and its list follow the merged header unmapped/support/FreeFunction_15ce6e0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function15cfde0: GUESS(low)
// RegisteredItem15cfde0, itemText, unk20, unk38, kind, unk54: STANDIN GUESS(low); the items that the merged FreeFunction_15ce6e0.h declares with untyped bytes in front of the kind, and the class CreationsRequest of the merged skyrim/interface/CreationsRequest.h, whose destructor is declared out of line while the image has it inline here; the text comes first there too
// RegisteredItemList15cfde0, a_index, g_registeredItems15cfde0: STANDIN GUESS(low); the list at 0x369adb0, which FreeFunction_15ce6e0.h declares for its own item type and without a way to clear it, and CreationsRequest.h as a member of that class
// BSTArray, BSTArray::Clear: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSTArray.h"

// An item of the list, with the members that its destruction shows.
struct RegisteredItem15cfde0
{
    std::string        itemText;     // 00
    std::vector<void*> unk20;        // 20
    std::vector<void*> unk38;        // 38
    std::int32_t       kind;         // 50
    std::uint8_t       unk54[0x14];  // 54
};
static_assert(offsetof(RegisteredItem15cfde0, unk20) == 0x20, "RegisteredItem15cfde0::unk20 offset");
static_assert(offsetof(RegisteredItem15cfde0, unk38) == 0x38, "RegisteredItem15cfde0::unk38 offset");
static_assert(offsetof(RegisteredItem15cfde0, kind) == 0x50, "RegisteredItem15cfde0::kind offset");
static_assert(sizeof(RegisteredItem15cfde0) == 0x68, "RegisteredItem15cfde0 size");

// The list of items: the merged array with typed access to an element.
class RegisteredItemList15cfde0 : public BSTArray<RegisteredItem15cfde0*>
{
public:
    // The item at an index.
    RegisteredItem15cfde0* operator[](std::uint32_t a_index) const
    {
        return static_cast<RegisteredItem15cfde0* const*>(data)[a_index];
    }
};
static_assert(sizeof(RegisteredItemList15cfde0) == 0x18, "RegisteredItemList15cfde0 size");

extern RegisteredItemList15cfde0 g_registeredItems15cfde0;  // external: 0x369adb0

// Deletes every registered item and empties the list.
void Function15cfde0();  // compared: 0x15cfde0
