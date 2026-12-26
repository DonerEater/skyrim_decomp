// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PairOwner, CopyPairTo, unk000, unk118, unk120, a_other: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class PairOwner
{
public:
    void CopyPairTo(PairOwner* a_other) const;  // compared: 0xfe9fb0

    std::uint64_t unk000[0x23];  // 000
    std::uint64_t unk118;        // 118
    std::uint64_t unk120;        // 120
};
static_assert(offsetof(PairOwner, unk118) == 0x118, "PairOwner unk118 offset");
static_assert(offsetof(PairOwner, unk120) == 0x120, "PairOwner unk120 offset");
