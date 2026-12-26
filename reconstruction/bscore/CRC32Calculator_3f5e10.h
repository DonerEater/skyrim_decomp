// Source exposure: mixed (community headers; sibling sources, none opened; the pinned image listing).
// Code origin: the shape of HashKey follows the merged bscore/BSTHashMap4b6800.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412f0000_3_f4.cpp:544 resembles HashKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CRC32Calculator, a_crc, hash, a_data: GUESS(low)
// HashKey, a_key, CRC32Calculator::SizeOf32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// The checksum that the engine's hash tables use.
class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// The hash of a number.
inline std::uint32_t HashKey(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, a_key);
    return hash;
}
