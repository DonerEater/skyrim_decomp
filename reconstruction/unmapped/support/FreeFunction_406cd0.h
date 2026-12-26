// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unmapped/support/FreeFunction_407750 (0x407750); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction406cd0, Owner406cd0, unk00, unk20, unk24, unk28, Function407460, a_owner, a_queue, a_handle: GUESS(low) STANDIN; the owner is not identified, only the members the code uses are named
// SaveLoadView, unk340, gBGSSaveLoadGame: GUESS(low) STANDIN; the save-load manager pointer, data at 0x3223e18, declared as in the merged skyrim_shared/actors/Character_67d8c0.h, which also declares classes that this unit does not need
// IsFlagBitSet, a_flags, a_bit, kSkipBit406cd0, handle: GUESS(low)
// Queue407750, List407750, Node407750: from unmapped/support/FreeFunction_407750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_407750.h"

// The save-load manager; only one word of flags is known here.
class SaveLoadView
{
public:
    std::uint8_t  unk00[0x340];  // 000
    std::uint32_t unk340;        // 340
};
static_assert(offsetof(SaveLoadView, unk340) == 0x340, "SaveLoadView::unk340 offset");
extern SaveLoadView* gBGSSaveLoadGame;  // data at 0x3223e18

// The bit of the manager's flags that makes the function skip its first step.
constexpr std::uint32_t kSkipBit406cd0 = 1;

// Tests one bit of a word of flags.
inline bool IsFlagBitSet(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The owner of a queue. The number before the queue is presumably an object handle.
struct Owner406cd0
{
    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    Queue407750   unk28;        // 28
};
static_assert(offsetof(Owner406cd0, unk20) == 0x20, "Owner406cd0::unk20 offset");
static_assert(offsetof(Owner406cd0, unk28) == 0x28, "Owner406cd0::unk28 offset");

// Not reconstructed here; presumably works through the queue for the object behind the handle.
void Function407460(Queue407750* a_queue, const std::uint32_t* a_handle);  // callee at 0x407460

// Runs the queue unless the save-load manager's flag is set, then empties it.
void FreeFunction406cd0(Owner406cd0* a_owner);  // compared: 0x406cd0
