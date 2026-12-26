// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// KeyMapac4c00, KeyMapac4c00::FindPointerKey, KeyMapac4c00::FindIntegerKey, KeyMapac4c00::GetPointerKeyValue, KeyMapac4c00::GetIntegerKeyValue, a_default, kEmptyKey, kHashFactor, a_key, slot: GUESS(low)
// PointerMapac5000, PointerMapac5000::Entry, entries, key, hashMod: from unmapped/support/PointerMapac5000.h, labelled there
#pragma once

#include <cstdint>

#include "PointerMapac5000.h"

// The table of the merged PointerMapac5000 with its two slot searches and two look-ups. The merged header declares 0xac4c00 with an int
// result; the body returns a 64-bit slot number, so the search is declared again here.
class KeyMapac4c00 : public PointerMapac5000
{
public:
    // The slot that holds the key, or the slot count when there is none. The hash leaves out the low four bits of the key.
    std::int64_t FindPointerKey(std::uint64_t a_key) const;  // compared: 0xac4c00

    // The same search with a hash of the low 32 bits of the key.
    std::int64_t FindIntegerKey(std::uint64_t a_key) const;  // compared: 0xac4c50

    // The value stored for the key, or a_default when there is none; one function for each of the two hashes.
    std::uint64_t GetPointerKeyValue(std::uint64_t a_key, std::uint64_t a_default) const;  // compared: 0xac5320
    std::uint64_t GetIntegerKeyValue(std::uint64_t a_key, std::uint64_t a_default) const;  // compared: 0xac5370

private:
    static constexpr std::uint64_t kEmptyKey = ~0ull;
    static constexpr std::uint32_t kHashFactor = 0x9E3779B1;
};
