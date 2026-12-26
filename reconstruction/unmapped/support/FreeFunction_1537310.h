// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1537310.
// Function1537310: GUESS(low)
// src, v, x: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Dst_1537310, Src_1537310, fac: GUESS(low)
// Dst_1537310::unk54, Dst_1537310::unk58, Dst_1537310::unk5C, Dst_1537310::unk60, Dst_1537310::unk64, Dst_1537310::unk68, Dst_1537310::unk6C, Dst_1537310::unk70, Dst_1537310::unk74, Dst_1537310::unk78, Dst_1537310::unk7C, Dst_1537310::unk80, Dst_1537310::unk84, Dst_1537310::unk88, Dst_1537310::unk8C, Src_1537310::value40, Dst_1537310::unk90, Src_1537310::number44, Dst_1537310::unk94: GUESS(low); places read from the pinned image, not taken from the file named in the .cpp
// Dst_1537310::unk50: GUESS(low)
// unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk94, unk90, unk98, number00, number04, number08, number0C, number10, number14, number18, value1C, value20, value24, value28, value2C, value30, number34, value38, value3C, a_object, first, second, third, fourth, fifth, unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Src: number00, number04, number08 and others.
struct Src_1537310
{
    float         number00;  // 00
    float         number04;  // 04
    float         number08;  // 08
    float         number0C;  // 0C
    float         number10;  // 10
    float         number14;  // 14
    float         number18;  // 18
    std::uint32_t value1C;   // 1C
    std::uint32_t value20;   // 20
    std::uint32_t value24;   // 24
    std::uint32_t value28;   // 28
    std::uint32_t value2C;   // 2C
    std::uint32_t value30;   // 30
    float         number34;  // 34
    std::uint32_t value38;   // 38
    std::uint32_t value3C;   // 3C
    std::uint32_t value40;   // 40
    float         number44;  // 44
};

// What the code uses of Dst: the sums and maxima from 50 to 9C; the unknown members only keep the places.
struct Dst_1537310
{
    std::uint64_t unk00[10];  // 00
    float         unk50;      // 50
    float         unk54;      // 54
    float         unk58;      // 58
    float         unk5C;      // 5C
    float         unk60;      // 60
    float         unk64;      // 64
    float         unk68;      // 68
    std::uint32_t unk6C;      // 6C
    std::uint32_t unk70;      // 70
    std::uint32_t unk74;      // 74
    std::uint32_t unk78;      // 78
    std::uint32_t unk7C;      // 7C
    std::uint32_t unk80;      // 80
    float         unk84;      // 84
    std::uint32_t unk88;      // 88
    std::uint32_t unk8C;      // 8C
    std::uint32_t unk90;      // 90
    float         unk94;      // 94
    std::uint32_t unk98;      // 98
    float         fac;        // 9C
};

// Adds the source values, weighted by its first number, into the target sums and keeps the maxima; some maxima copy the values that go with them.
void Function1537310(Dst_1537310* a_object, Src_1537310* src);
