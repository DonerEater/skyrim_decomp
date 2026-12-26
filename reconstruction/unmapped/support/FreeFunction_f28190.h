// Source exposure: binary-analysis (the pinned image listing; unmapped/support/FreeFunction_f28540.h, the accepted reconstruction followed here).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.h, .cpp).
// Functionf28190, Rangesf28190, unk00, unk98, unk9C, unkA0, unkA4, unkBC, unkC0, unkC4, unkC8, unk12C, unk130, unk134, unk138, unk1C8, unk1CC, unk24C, a_ranges, limit, lower, upper, shifted, span, smallest, largest: GUESS(low) STANDIN; the owner is not identified
// Adapted bodies: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view: the numbers this test reads and writes, with the unknown ranges between them.
struct Rangesf28190
{
    std::uint8_t unk00[0x98];    // 00
    float unk98;                 // 98
    float unk9C;                 // 9C
    float unkA0;                 // A0
    std::uint8_t unkA4[0x18];    // A4
    float unkBC;                 // BC
    float unkC0;                 // C0
    float unkC4;                 // C4
    std::uint8_t unkC8[0x64];    // C8
    float unk12C;                // 12C
    float unk130;                // 130
    float unk134;                // 134
    std::uint8_t unk138[0x90];   // 138
    float unk1C8;                // 1C8
    std::uint8_t unk1CC[0x80];   // 1CC
    float unk24C;                // 24C
};
static_assert(offsetof(Rangesf28190, unk98) == 0x98, "Rangesf28190::unk98 offset");
static_assert(offsetof(Rangesf28190, unk9C) == 0x9C, "Rangesf28190::unk9C offset");
static_assert(offsetof(Rangesf28190, unkA0) == 0xA0, "Rangesf28190::unkA0 offset");
static_assert(offsetof(Rangesf28190, unkBC) == 0xBC, "Rangesf28190::unkBC offset");
static_assert(offsetof(Rangesf28190, unkC0) == 0xC0, "Rangesf28190::unkC0 offset");
static_assert(offsetof(Rangesf28190, unkC4) == 0xC4, "Rangesf28190::unkC4 offset");
static_assert(offsetof(Rangesf28190, unk12C) == 0x12C, "Rangesf28190::unk12C offset");
static_assert(offsetof(Rangesf28190, unk130) == 0x130, "Rangesf28190::unk130 offset");
static_assert(offsetof(Rangesf28190, unk134) == 0x134, "Rangesf28190::unk134 offset");
static_assert(offsetof(Rangesf28190, unk1C8) == 0x1C8, "Rangesf28190::unk1C8 offset");
static_assert(offsetof(Rangesf28190, unk24C) == 0x24C, "Rangesf28190::unk24C offset");

bool Functionf28190(Rangesf28190* a_ranges);  // compared: 0xf28190
