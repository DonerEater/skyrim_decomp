// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7b7810, Entry7b7810, unk00, unk04, a_entry, kFirstType7b7810, kLastType7b7810: GUESS(low) STANDIN; a record with a kind number at +04; its class is unknown
#pragma once

#include <cstdint>

// The two kind numbers the test accepts.
constexpr std::int32_t kFirstType7b7810 = 3;
constexpr std::int32_t kLastType7b7810 = 4;

// A partial view of the record the function reads.
struct Entry7b7810
{
    std::uint32_t unk00;  // 00
    std::int32_t unk04;   // 04
};

bool Function7b7810(const Entry7b7810* a_entry);  // compared: 0x7b7810

