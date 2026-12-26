// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyTrack_f71860::SetKeys, field00, field08, count, keys, type, stride: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// KeyTrack_f71860, KeyDeleter_f71860, g_keyDeleters_f71860, g_keyStrides_f71860, unknown00, unknown08, unknown14, a_keys, a_count, a_type, size: GUESS(low); a track that takes over an array of keys
#pragma once

#include <cstdint>

// What frees the keys of one type.
using KeyDeleter_f71860 = void (*)(void*);

extern KeyDeleter_f71860 g_keyDeleters_f71860[];  // data: 0x331e730
extern std::uint8_t g_keyStrides_f71860[];        // data: 0x331eb86

// The keys of a track.
struct KeyTrack_f71860 {
    void SetKeys(void* a_keys, std::uint32_t a_count, std::int32_t a_type);  // compared: 0xf71860

    void* unknown00;          // 00
    void* unknown08;          // 08
    std::uint32_t count;      // 10
    std::uint32_t unknown14;  // 14
    void* keys;               // 18
    std::int32_t type;        // 20
    std::uint8_t stride;      // 24
};
