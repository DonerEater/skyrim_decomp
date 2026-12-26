// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: stamped as a twin of this author's own unit for 0x13da940 (unmapped/support/FreeFunction_13da940); same change.
// SPDX-License-Identifier: CC0-1.0
// UpdateDigest_1413510, MixBlock_1413810: GUESS(low)
// DigestState_1413510, bitCount, words, used, block: GUESS(low) STANDIN
// g_stateCheck_1b0c350, g_inputCheck_1b0c360, g_sourceName_1b110b0: GUESS(low)
// a_state, a_data, a_size, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The running state of one digest. guess: the merged Obj14134b0 is the same record without its block.
struct DigestState_1413510
{
    std::uint64_t bitCount;   // 00, in bits, whole blocks only
    std::uint32_t words[5];   // 08
    std::uint32_t used;       // 1C, bytes waiting in block
    std::uint8_t  block[64];  // 20
};
static_assert(offsetof(DigestState_1413510, used) == 0x1C, "DigestState_1413510::used offset");
static_assert(offsetof(DigestState_1413510, block) == 0x20, "DigestState_1413510::block offset");

extern const char g_stateCheck_1b0c350[];  // the text of the check that there is a state
extern const char g_inputCheck_1b0c360[];  // the text of the check that there is input
extern const char g_sourceName_1b110b0[];  // the name of the library's own source file

// Mixes one block of 64 bytes into the state; 0 means success.
int MixBlock_1413810(DigestState_1413510* a_state, const std::uint8_t* a_block);  // out of line

int UpdateDigest_1413510(DigestState_1413510* a_state, const std::uint8_t* a_data, unsigned long a_size);  // compared: 0x1413510
