// Source exposure: binary-analysis (the pinned image listing; unmapped/support/FreeFunction_f28540.h, the accepted reconstruction followed here).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.h, .cpp).
// Functionf285e0, Rangesf285e0, unk00, unk98, unk9C, unkA4, unkA8, unkB0, unkB4, unkBC, unkC0, unkC8, unkCC, unkD4, unkD8, unk12C, unk130, unk1C8, unk1CC, unk1D0, unk1D4, unk24C, a_ranges, limit, lower, upper, shifted, smallest, largest: GUESS(low) STANDIN; the owner is not identified
// Adapted bodies: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the numbers this test reads and writes, with the unknown ranges between them.
struct Rangesf285e0
{
    std::uint8_t unk00[0x98];    // 00
    float unk98;                 // 98
    std::uint8_t unk9C[0x8];     // 9C
    float unkA4;                 // A4
    std::uint8_t unkA8[0x8];     // A8
    float unkB0;                 // B0
    std::uint8_t unkB4[0x8];     // B4
    float unkBC;                 // BC
    std::uint8_t unkC0[0x8];     // C0
    float unkC8;                 // C8
    std::uint8_t unkCC[0x8];     // CC
    float unkD4;                 // D4
    std::uint8_t unkD8[0x54];    // D8
    float unk12C;                // 12C
    std::uint8_t unk130[0x98];   // 130
    float unk1C8;                // 1C8
    float unk1CC;                // 1CC
    float unk1D0;                // 1D0
    std::uint8_t unk1D4[0x78];   // 1D4
    float unk24C;                // 24C
};
static_assert(offsetof(Rangesf285e0, unk98) == 0x98, "Rangesf285e0::unk98 offset");
static_assert(offsetof(Rangesf285e0, unkA4) == 0xA4, "Rangesf285e0::unkA4 offset");
static_assert(offsetof(Rangesf285e0, unkB0) == 0xB0, "Rangesf285e0::unkB0 offset");
static_assert(offsetof(Rangesf285e0, unkBC) == 0xBC, "Rangesf285e0::unkBC offset");
static_assert(offsetof(Rangesf285e0, unkC8) == 0xC8, "Rangesf285e0::unkC8 offset");
static_assert(offsetof(Rangesf285e0, unkD4) == 0xD4, "Rangesf285e0::unkD4 offset");
static_assert(offsetof(Rangesf285e0, unk12C) == 0x12C, "Rangesf285e0::unk12C offset");
static_assert(offsetof(Rangesf285e0, unk1C8) == 0x1C8, "Rangesf285e0::unk1C8 offset");
static_assert(offsetof(Rangesf285e0, unk1CC) == 0x1CC, "Rangesf285e0::unk1CC offset");
static_assert(offsetof(Rangesf285e0, unk1D0) == 0x1D0, "Rangesf285e0::unk1D0 offset");
static_assert(offsetof(Rangesf285e0, unk24C) == 0x24C, "Rangesf285e0::unk24C offset");

bool Functionf285e0(Rangesf285e0* a_ranges);  // compared: 0xf285e0
