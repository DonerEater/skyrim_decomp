// Source exposure: binary-analysis (the pinned image listing; the merged unit leaves/EntryChecks.cpp; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the search is the one of the merged 0xac4d20 (reconstruction/leaves/EntryChecks.cpp), written over a class.
// SPDX-License-Identifier: CC0-1.0
// PointerMultiMapac4d80, countKey, key, kNoKey, Hash, HashPointer, a_hashMod, elements, hashMod, a_key: GUESS(low)
#pragma once

#include <cstdint>

#include "hkMultiMap_ac58a0.h"

// A map whose keys are pointers.
class PointerMultiMapac4d80 : private MultiMapStorage
{
public:
    std::int32_t countKey(std::uint64_t a_key) const;  // compared: 0xac4d80

private:
    // The low four bits of a pointer say little, so the search starts without them.
    static std::uint32_t HashPointer(std::uint64_t a_key, std::uint32_t a_hashMod)
    {
        return Hash(static_cast<std::uint32_t>(a_key >> 4), a_hashMod);
    }
};
