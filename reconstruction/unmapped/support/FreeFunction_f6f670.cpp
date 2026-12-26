// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; gamebryo/nianimation/NiAnimationKey_f602e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf6f670.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf6f670 Functionf6f670
// CI hash: 0xf6f670 ?Functionf6f670@@YAXPEAVNiRotKey@@IE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_d_f2.cpp:347
// Labels: FreeFunction_f6f670.h.
// Adapted bodies: Functionf6f670, from src/f4staging/f4blk_141c20000_d_f2.cpp (0x141c2de90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f6f670.h"

// Turns each key to the side of the one before it and clamps w to -1..1.
void Functionf6f670(NiRotKey* keys, std::uint32_t count, std::uint8_t stride)
{
    // NOTE: original does not test for an empty list; with no keys, count - 1 wraps and the first loop runs far past the array.
    for (std::uint32_t i = 0; i < count - 1; ++i) {
        NiRotKey* current = KeyAt_f6f670(keys, i, stride);
        NiRotKey* next = KeyAt_f6f670(keys, i + 1, stride);
        if (Dot_f6f670(next->quat, current->quat) < 0.0f) {
            NiQuaternion negated;
            next->quat = *Functionef8b10(&next->quat, &negated);
        }
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        NiRotKey* key = KeyAt_f6f670(keys, i, stride);
        if (key->quat.w < -1.0f) {
            key->quat.w = -1.0f;
        } else if (key->quat.w > 1.0f) {
            key->quat.w = 1.0f;
        }
    }
}
