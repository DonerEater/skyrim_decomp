// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyTrack_f71860::SetKeys.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf71860 KeyTrack_f71860::SetKeys
// CI hash: 0xf71860 ?SetKeys@KeyTrack_f71860@@QEAAXPEAXIH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_3_o2.cpp:389
// Adapted bodies: KeyTrack_f71860::SetKeys.
#include "KeyTrack_f71860.h"

// Frees the old keys and takes the new ones.
void KeyTrack_f71860::SetKeys(void* a_keys, std::uint32_t a_count, std::int32_t a_type)
{
    if (keys) {
        g_keyDeleters_f71860[type](keys);
    }
    if (a_keys && a_count) {
        const std::uint8_t size = g_keyStrides_f71860[a_type];
        stride = size;
        count = a_count;
        keys = a_keys;
        type = a_type;
    } else {
        count = 0;
        keys = nullptr;
        type = 0;
        stride = 0;
    }
}
