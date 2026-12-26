// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OptionalValue127b160: GUESS(low) STANDIN; a guess about the design: a value class on top of a storage class
// OptionalPair127b160, unk00, unk10, unk20, unk28: GUESS(low) STANDIN; the merged OptionalPair_1277fb0.h has the same layout with a move only
// HookAllocator12655f0, Optional1277fb0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <vector>

#include "../unmapped/support/Optional1277fb0.h"
#include "HookAllocator12655f0.h"

// guess: the value class that users see, on top of the class that stores, copies and clears.
template <class T>
class OptionalValue127b160 : public Optional1277fb0<T>
{
};

// Two values that may be absent and two that are always there.
struct OptionalPair127b160
{
    OptionalValue127b160<std::uint64_t> unk00;  // 00
    OptionalValue127b160<std::uint64_t> unk10;  // 10
    std::uint64_t                       unk20;  // 20
    std::uint64_t                       unk28;  // 28
};
static_assert(sizeof(OptionalPair127b160) == 0x30, "OptionalPair127b160 size");
