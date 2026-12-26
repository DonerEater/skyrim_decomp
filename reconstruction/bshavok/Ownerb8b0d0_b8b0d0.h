// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the append step follows the merged Ownerb58f00 (reconstruction/bshavok/Ownerb58f00.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb8b0d0, Ownerb8b0d0::Functionb8b0d0, Ownerb8b0d0::Functionb8b1d0, Ownerb8b0d0::Functionb8b2d0: STANDIN GUESS(low); the class is not identified; the constructor at 0xb8b090 takes the object in unk00 and asks it for the scheme
// Schemeb8b0d0, vectors, commands: STANDIN GUESS(low); presumably the part of a generic constraint that lists what to solve
// Commandb8b0d0, kCommand3, kCommand4, kCommand5: GUESS(low); named after their values, what they mean is unknown
// unk00, scheme, unk10, unk18, unk1B, a_vector, a_index, position, a_array, a_item, Append: GUESS(low)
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
    void operator=(const hkVector4_b8b0d0& a_from) { _mm_store_ps(quad, _mm_load_ps(a_from.quad)); }

    alignas(16) float quad[4];  // 00
};
static_assert(sizeof(hkVector4_b8b0d0) == 0x10, "hkVector4_b8b0d0 size");

// The lists of a constraint that is put together from parts: a command stream and the vectors its commands use.
struct Schemeb8b0d0
{
    std::uint64_t             unk00[2];  // 00
    hkArray<hkVector4_b8b0d0> vectors;   // 10
    hkArray<std::int32_t>     commands;  // 20
};
static_assert(offsetof(Schemeb8b0d0, vectors) == 0x10, "Schemeb8b0d0::vectors offset");
static_assert(offsetof(Schemeb8b0d0, commands) == 0x20, "Schemeb8b0d0::commands offset");

// The commands the three functions write; each is followed by an index.
enum Commandb8b0d0 : std::int32_t
{
    kCommand3 = 3,
    kCommand4 = 4,
    kCommand5 = 5,
};

// Writes the parts of a constraint into its scheme, one command at a time.
class Ownerb8b0d0
{
public:
    // Each writes its command, a_index and a_vector, marks a_index as set and returns the position of the vector.
    std::int32_t Functionb8b0d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index);  // compared: 0xb8b0d0
    std::int32_t Functionb8b1d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index);  // compared: 0xb8b1d0
    std::int32_t Functionb8b2d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index);  // compared: 0xb8b2d0

    void*         unk00;     // 00
    Schemeb8b0d0* scheme;    // 08
    std::uint64_t unk10;     // 10
    bool          unk18[3];  // 18, a guess: which indexes had their vector set by command 3 or 5
    bool          unk1B[3];  // 1B, a guess: the same for command 4 or 5
};
static_assert(offsetof(Ownerb8b0d0, scheme) == 0x8, "Ownerb8b0d0::scheme offset");
static_assert(offsetof(Ownerb8b0d0, unk18) == 0x18, "Ownerb8b0d0::unk18 offset");
static_assert(offsetof(Ownerb8b0d0, unk1B) == 0x1B, "Ownerb8b0d0::unk1B offset");
