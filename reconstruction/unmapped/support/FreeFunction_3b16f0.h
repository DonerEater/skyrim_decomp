// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3b16f0, a_path, a_first, a_second, a_hasFirstPrefix, kFirstPrefixLength, name, i, gFirstPrefix3b16f0, gFirstTable209c358, gSecondTable209c370, kBackslash, kFirstTableCount, kSecondTableCount: GUESS(low)
#pragma once

#include <cstdint>

constexpr char          kBackslash = 0x5C;        // backslash
constexpr std::uint32_t kFirstTableCount = 3;   // entries of the first table; entry zero is unused
constexpr std::uint32_t kSecondTableCount = 10;  // entries of the second table; entry zero is unused

extern const char  gFirstPrefix3b16f0[];       // the prefix tested first
extern const char* gFirstTable209c358[];   // global: 0x209c358
extern const char* gSecondTable209c370[];   // global: 0x209c370

// Reads the prefixes of the file name in a path into a flag and two table positions.
void Function3b16f0(const char* a_path, std::uint32_t* a_first, std::uint32_t* a_second, bool* a_hasFirstPrefix);
