// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateDigest_13da940, MixBlock_13daba0: GUESS(low)
// DigestState_13da940, bitCount, words, used, block: GUESS(low) STANDIN
// g_stateCheck_1b0c350, g_inputCheck_1b0c360, g_sourceName_1b0c2f0: GUESS(low)
// a_state, a_data, a_size, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The running state of one digest.
struct DigestState_13da940
{
    std::uint64_t bitCount;   // 00, in bits, whole blocks only
    std::uint32_t words[4];   // 08
    std::uint32_t used;       // 18, bytes waiting in block
    std::uint8_t  block[64];  // 1C
};
static_assert(offsetof(DigestState_13da940, used) == 0x18, "DigestState_13da940::used offset");
static_assert(offsetof(DigestState_13da940, block) == 0x1C, "DigestState_13da940::block offset");

extern const char g_stateCheck_1b0c350[];  // the text of the check that there is a state
extern const char g_inputCheck_1b0c360[];  // the text of the check that there is input
extern const char g_sourceName_1b0c2f0[];  // the name of the library's own source file

// Mixes one block of 64 bytes into the state; 0 means success.
int MixBlock_13daba0(DigestState_13da940* a_state, const std::uint8_t* a_block);  // out of line

int UpdateDigest_13da940(DigestState_13da940* a_state, const std::uint8_t* a_data, unsigned long a_size);  // compared: 0x13da940
