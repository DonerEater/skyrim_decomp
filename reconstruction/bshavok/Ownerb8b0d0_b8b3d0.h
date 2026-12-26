// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b0d0.h and .cpp, pull request 4119, commit a9ff0c2244, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb8b0d0, Ownerb8b0d0::Functionb8b3d0, Ownerb8b0d0::Functionb8b830, Ownerb8b0d0::Functionb8b980, Ownerb8b0d0::Functionb8ba40, Ownerb8b0d0::Functionb8bdc0, Ownerb8b0d0::Functionb8c300, Ownerb8b0d0::Functionb8c410: STANDIN GUESS(low); the class is not identified; the same object as in pull request 4119, with the members these functions use
// Schemeb8b0d0, vectors, commands: STANDIN GUESS(low); presumably the part of a generic constraint that lists what to solve
// AddAmounts, a_first, a_second, a_third, unk04, unk08, unk0C: GUESS(low); three running totals, what they count is unknown
// Commandb8b0d0, kCommand1, kCommand2, kCommand6, kCommandC, kCommand12, kCommand14, kCommand15: GUESS(low); named after their values, what they mean is unknown
// unk00, scheme, unk10, unk20, unk21, a_vector, a_index, a_angle, a_value, position, values, a_array, a_item, Append: GUESS(low)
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

// The lists of a constraint that is put together from parts: a command stream, the vectors its commands use and
// the amounts the solver will presumably need for them.
struct Schemeb8b0d0
{
    // Adds one part's share to the three amounts.
    void AddAmounts(std::int32_t a_first, std::int32_t a_second, std::int32_t a_third)
    {
        unk04 += a_first;
        unk08 += a_second;
        unk0C += a_third;
    }

    std::int32_t              unk00;     // 00
    std::int32_t              unk04;     // 04
    std::int32_t              unk08;     // 08
    std::int32_t              unk0C;     // 0C
    hkArray<hkVector4_b8b0d0> vectors;   // 10
    hkArray<std::int32_t>     commands;  // 20
};
static_assert(offsetof(Schemeb8b0d0, unk04) == 0x4, "Schemeb8b0d0::unk04 offset");
static_assert(offsetof(Schemeb8b0d0, unk08) == 0x8, "Schemeb8b0d0::unk08 offset");
static_assert(offsetof(Schemeb8b0d0, unk0C) == 0xC, "Schemeb8b0d0::unk0C offset");
static_assert(offsetof(Schemeb8b0d0, vectors) == 0x10, "Schemeb8b0d0::vectors offset");
static_assert(offsetof(Schemeb8b0d0, commands) == 0x20, "Schemeb8b0d0::commands offset");

// The commands the functions write.
enum Commandb8b0d0 : std::int32_t
{
    kCommand1 = 0x1,
    kCommand2 = 0x2,
    kCommand6 = 0x6,
    kCommandC = 0xC,
    kCommand12 = 0x12,
    kCommand14 = 0x14,
    kCommand15 = 0x15,
};

// Writes the parts of a constraint into its scheme, one command at a time.
class Ownerb8b0d0
{
public:
    // Each writes its command and the index and adds to the scheme's amounts.
    void Functionb8b3d0(std::int32_t a_index);  // compared: 0xb8b3d0
    void Functionb8b830(std::int32_t a_index);  // compared: 0xb8b830

    // Each writes its command and the vector, and returns the position of the vector.
    std::int32_t Functionb8b980(const hkVector4_b8b0d0& a_vector);  // compared: 0xb8b980
    std::int32_t Functionb8ba40(const hkVector4_b8b0d0& a_vector);  // compared: 0xb8ba40

    // Each writes its command, the low byte of the index and a vector made from the value, adds to the scheme's amounts and
    // returns the position of the vector.
    std::int32_t Functionb8bdc0(std::int32_t a_index, float a_angle);  // compared: 0xb8bdc0
    std::int32_t Functionb8c300(std::int32_t a_index, float a_value);  // compared: 0xb8c300
    std::int32_t Functionb8c410(std::int32_t a_index, float a_value);  // compared: 0xb8c410

    void*         unk00;     // 00
    Schemeb8b0d0* scheme;    // 08
    std::uint64_t unk10[2];  // 10
    bool          unk20;     // 20, a guess: command 1 was written
    bool          unk21;     // 21, a guess: command 2 was written
};
static_assert(offsetof(Ownerb8b0d0, scheme) == 0x8, "Ownerb8b0d0::scheme offset");
static_assert(offsetof(Ownerb8b0d0, unk20) == 0x20, "Ownerb8b0d0::unk20 offset");
static_assert(offsetof(Ownerb8b0d0, unk21) == 0x21, "Ownerb8b0d0::unk21 offset");
