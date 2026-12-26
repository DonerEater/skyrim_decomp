// Source exposure: mixed (the pinned image listing; the body adapted from the sibling decompilation; gamebryo/nianimation/NiAnimationKey_f602e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf6f670.
// Functionf6f670, keys, count, stride, current, next, key, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// KeyAt_f6f670, Dot_f6f670, a_left, a_right, a_input, a_out, negated: GUESS(low); names chosen here
// NiAnimationKey, NiRotKey, NiQuaternion, GetKeyAt, quat, w, x, y, z: from gamebryo/nianimation/NiAnimationKey_f602e0.h, labelled there
// Functionef8b10: GUESS(low); the name it has in gamebryo/nimain/Unlockef8b10.h
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/NiAnimationKey_f602e0.h"

NiQuaternion* Functionef8b10(const NiQuaternion* a_input, NiQuaternion* a_out);  // callee at 0xef8b10; its accepted unit gamebryo/nimain/Unlockef8b10.h declares it over a stand-in quaternion

// Key i of an array whose keys lie stride bytes apart; the arithmetic is that of NiAnimationKey::GetKeyAt, which returns the base.
inline NiRotKey* KeyAt_f6f670(NiRotKey* keys, std::uint32_t i, std::uint8_t stride)
{
    return reinterpret_cast<NiRotKey*>(reinterpret_cast<std::uint8_t*>(keys) + i * stride);
}

// Gives the dot product of two quaternions.
inline float Dot_f6f670(const NiQuaternion& a_left, const NiQuaternion& a_right)
{
    return a_left.w * a_right.w + a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

// 0xf6f670 Functionf6f670
// Turns each key to the side of the one before it and clamps w to -1..1.
void Functionf6f670(NiRotKey* keys, std::uint32_t count, std::uint8_t stride);
