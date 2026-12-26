// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WaterShaderData, unk00, unk04, unk08, unk0C, unk1C, unk34, unk38, unk3C, unk40, unk44, unk5C, unk7C, unk80, unk88, unkA0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SwapByteOrder307920, unk10, unk14, unk18, unk20, unk24, unk28, unk2C, unk30, unk48, unk4C, unk50, unk54, unk58, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk84, unk8C, unk90, unk94, unk98, unk9C, unkA4, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC, unkE0, unkE4: GUESS(low)
// SwapWord307920, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Reverses the byte order of one 32-bit word in place.
inline void SwapWord307920(std::uint32_t& a_value)
{
    // swap the four bytes
    a_value = _byteswap_ulong(a_value);
}

// The water type's shader values, seen here as 32-bit words.
class WaterShaderData
{
public:
    void SwapByteOrder307920();  // compared: 0x307920

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
    std::uint32_t unk88;  // 88
    std::uint32_t unk8C;  // 8C
    std::uint32_t unk90;  // 90
    std::uint32_t unk94;  // 94
    std::uint32_t unk98;  // 98
    std::uint32_t unk9C;  // 9C
    std::uint32_t unkA0;  // A0
    std::uint32_t unkA4;  // A4
    std::uint32_t unkA8;  // A8
    std::uint32_t unkAC;  // AC
    std::uint32_t unkB0;  // B0
    std::uint32_t unkB4;  // B4
    std::uint32_t unkB8;  // B8
    std::uint32_t unkBC;  // BC
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
    std::uint32_t unkD0;  // D0
    std::uint32_t unkD4;  // D4
    std::uint32_t unkD8;  // D8
    std::uint32_t unkDC;  // DC
    std::uint32_t unkE0;  // E0
    std::uint32_t unkE4;  // E4
};
static_assert(sizeof(WaterShaderData) == 0xE8, "WaterShaderData size");
