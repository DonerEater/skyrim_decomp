// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Transformbf06e0: STANDIN GUESS(low); probably an hkQsTransform (translation, rotation, scale); the merged type of that name holds float arrays, while these functions move whole vectors
// unk00, unk10, unk20, Functionbf06e0, Function10c7360, ScaleVectorbf06e0: GUESS(low); placeholders named by address or for what the body does
// a_factor, a_transforms, a_count, a_target, a_source, a_vector, factors, i: GUESS(low)
// hkVector4f: from bshavok/hkMatrix3f_aab170.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkMatrix3f_aab170.h"

// A row of 48 bytes: three vectors of four floats.
struct Transformbf06e0
{
    hkVector4f unk00;  // 00
    hkVector4f unk10;  // 10
    hkVector4f unk20;  // 20
};
static_assert(offsetof(Transformbf06e0, unk10) == 0x10, "Transformbf06e0::unk10 offset");
static_assert(offsetof(Transformbf06e0, unk20) == 0x20, "Transformbf06e0::unk20 offset");
static_assert(sizeof(Transformbf06e0) == 0x30, "Transformbf06e0 size");

// Multiplies the first vector of every row by one factor.
void Functionbf06e0(float a_factor, Transformbf06e0* a_transforms, std::int32_t a_count);  // compared: 0xbf06e0

// Copies the third vector of every source row to the target row with the same index.
void Function10c7360(Transformbf06e0* a_target, const Transformbf06e0* a_source, std::int32_t a_count);  // compared: 0x10c7360
