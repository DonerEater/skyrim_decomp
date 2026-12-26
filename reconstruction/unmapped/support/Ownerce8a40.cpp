// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xce8a40 Ownerce8a40::Functionce8a40
// CI hash: 0xce8a40 ?Functionce8a40@Ownerce8a40@@QEBAPEAXI@Z
#include "Ownerce8a40.h"

// guess: gives the pool for blocks of the size; there is one for every 16 bytes.
void* Ownerce8a40::Functionce8a40(std::uint32_t a_size) const
{
    const std::uint64_t blocks = (static_cast<std::uint64_t>(a_size) + kBlockSize - 1) / kBlockSize;
    const std::uint64_t index = (blocks > 1 ? blocks : 1) - 1;
    return index < kPools ? unkA8[index] : nullptr;
}
