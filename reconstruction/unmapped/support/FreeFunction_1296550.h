// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1296550, State1296550, TextBuffer1296550, kStrEmpty1296550, kStrInvalidFmt1296550, kStrValidFmt1296550, Callee127190, a_self, a_out: GUESS(low)
#pragma once

#include <cstdint>

struct TextBuffer1296550;

struct State1296550
{
    std::uint8_t unk00[0x8];   // 0x00
    const char* unk08;         // 0x08
    std::uint8_t unk10[0x20];  // 0x10
    const char* unk30;         // 0x30
    std::uint8_t unk38[0x10];  // 0x38
    const char* unk48;         // 0x48
    std::uint8_t unk50[0x8];   // 0x50
    const char* unk58;         // 0x58
    std::uint8_t unk60[0x8];   // 0x60
    std::int64_t unk68;        // 0x68
    const char* unk70;         // 0x70
    std::uint8_t unk78[0x8];   // 0x78
    const char* unk80;         // 0x80
    std::uint16_t unk88;       // 0x88
    std::uint8_t unk8a[0x6];   // 0x8a
    const char* unk90;         // 0x90
    std::uint8_t unk98[0x8];   // 0x98
    const char* unka0;         // 0xa0
};

extern const char kStrEmpty1296550[];
extern const char kStrInvalidFmt1296550[];
extern const char kStrValidFmt1296550[];

std::int32_t Callee127190(TextBuffer1296550* a_out, const char* a_format, ...);  // callee at 0x127190
void Function1296550(const State1296550* a_self, TextBuffer1296550* a_out);      // compared: 0x1296550
