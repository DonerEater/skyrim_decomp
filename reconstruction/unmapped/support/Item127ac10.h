// Source exposure: mixed (this project's unit for 0x1403c00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item127ac10: GUESS(low) STANDIN
// Optional1277fb0, unk00, unk10, unk20, unk28, _Uninitialized_move, HookedVectorAllocator, HookedVector, _Change_array, _Reallocate_exactly: GUESS(low)
#pragma once

#include "unmapped/support/HookedVectorAllocator_1263b90.h"
#include "unmapped/support/Optional1277fb0.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// guess: the pair of OptionalPair_1277fb0.h, with the copying and moving left to the compiler.
struct Item127ac10
{
    Optional1277fb0<std::uint64_t> unk00;  // 00
    Optional1277fb0<std::uint64_t> unk10;  // 10
    std::uint64_t                  unk20;  // 20
    std::uint64_t                  unk28;  // 28
};

// noinline: the target calls this copy out of line, at 0x1279900.
template <>
Item127ac10* std::_Uninitialized_move<Item127ac10*, Item127ac10*, HookedVectorAllocator<Item127ac10>>(Item127ac10* const, Item127ac10* const, Item127ac10*, HookedVectorAllocator<Item127ac10>&);
// noinline: the target calls this copy out of line, at 0x127aaf0.
template <>
void HookedVector<Item127ac10>::_Change_array(Item127ac10* const, const std::size_t, const std::size_t);
