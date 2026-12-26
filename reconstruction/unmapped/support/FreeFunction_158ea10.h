// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function158ea10, g_unk20d6840, a_technique, masked, result, hasFlags21To24, hasFlag13: GUESS(low) STANDIN; the caller hands over the technique of a utility shader pass, the meaning of each flag is not known
// kFlag1, kFlag7, kFlag8, kFlag13, kFlag14, kFlag16, kFlag17, kFlag18, kFlag19, kFlag20, kFlag29, kFlags21To24, kIgnoredFlags: GUESS(low) STANDIN; numbered by their bits
#pragma once

#include <cstdint>

// The flags of a technique that are used here, numbered by their bits because their meaning is not known.
constexpr std::uint32_t kFlag1 = 0x2;
constexpr std::uint32_t kFlag7 = 0x80;
constexpr std::uint32_t kFlag8 = 0x100;
constexpr std::uint32_t kFlag13 = 0x2000;
constexpr std::uint32_t kFlag14 = 0x4000;
constexpr std::uint32_t kFlag16 = 0x10000;
constexpr std::uint32_t kFlag17 = 0x20000;
constexpr std::uint32_t kFlag18 = 0x40000;
constexpr std::uint32_t kFlag19 = 0x80000;
constexpr std::uint32_t kFlag20 = 0x100000;
constexpr std::uint32_t kFlags21To24 = 0x1E00000;
constexpr std::uint32_t kFlag29 = 0x20000000;

// The flags that are never part of the result: bits 2 to 6 and bit 10.
constexpr std::uint32_t kIgnoredFlags = 0x47C;

// guess: a shadow quality setting; the values 1 to 4 each choose one flag of the technique
extern std::uint32_t g_unk20d6840;  // data at 0x20d6840

// Reduces a utility shader technique to the one its shader is stored under (guess).
std::uint32_t Function158ea10(std::uint32_t a_technique);  // compared: 0x158ea10
