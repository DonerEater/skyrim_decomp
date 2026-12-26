// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp, pull request 4172 at 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb8b0d0, Ownerb8b0d0::Functionb8c520, Ownerb8b0d0::Functionb8c630: STANDIN GUESS(low); the class is not identified; the same object as in pull request 4172, with the members these functions use
// Schemeb8b0d0, vectors, commands, pointers: STANDIN GUESS(low); presumably the part of a generic constraint that lists what to solve
// Commandb8b0d0, kCommand16, kCommand18: GUESS(low); named after their values, what they mean is unknown
// unk00, scheme, unk10, a_value, a_pointer, a_index, position, values, a_array, a_item, Append: GUESS(low)
// hkVector4_b8b0d0, quad: STANDIN GUESS(low); stands for hkVector4, which the shared hkVector4.h declares without its assignment
// a_from: GUESS(low)
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"

// Four floats that Havok handles as one SIMD value.
struct hkVector4_b8b0d0
{
    // Copies the four floats in one step.
    void operator=(const hkVector4_b8b0d0& a_from) { _mm_store_ps(quad.m128_f32, a_from.quad); }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_b8b0d0) == 0x10, "hkVector4_b8b0d0 size");

// The lists of a constraint that is put together from parts: a command stream, and the vectors and pointers its commands use.
struct Schemeb8b0d0
{
    std::int32_t              unk00[4];  // 00
    hkArray<hkVector4_b8b0d0> vectors;   // 10
    hkArray<std::int32_t>     commands;  // 20
    hkArray<void*>            pointers;  // 30
};
static_assert(offsetof(Schemeb8b0d0, vectors) == 0x10, "Schemeb8b0d0::vectors offset");
static_assert(offsetof(Schemeb8b0d0, commands) == 0x20, "Schemeb8b0d0::commands offset");
static_assert(offsetof(Schemeb8b0d0, pointers) == 0x30, "Schemeb8b0d0::pointers offset");

// The commands the functions write.
enum Commandb8b0d0 : std::int32_t
{
    kCommand16 = 0x16,
    kCommand18 = 0x18,
};

// Writes the parts of a constraint into its scheme, one command at a time.
class Ownerb8b0d0
{
public:
    // Counts unk10 up, writes its command and a vector made from the value, and returns the position of the vector.
    std::int32_t Functionb8c520(float a_value);  // compared: 0xb8c520

    // Writes its command, the pointer into the list of pointers, and the index as the next command.
    void Functionb8c630(void* a_pointer, std::int32_t a_index);  // compared: 0xb8c630

    void*         unk00;   // 00
    Schemeb8b0d0* scheme;  // 08
    std::int32_t  unk10;   // 10
};
static_assert(offsetof(Ownerb8b0d0, scheme) == 0x8, "Ownerb8b0d0::scheme offset");
static_assert(offsetof(Ownerb8b0d0, unk10) == 0x10, "Ownerb8b0d0::unk10 offset");
