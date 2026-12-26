// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Ownerc50610, Ownerc50670 labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_9_o2.cpp:343
// Adapted bodies: Functionc50480, from src/f4staging/f4blk_141ec0000_9_o2.cpp (0x141ec9b00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// i, j, p, b: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownerc50480, Functionc50480, unk00, unk18, unk1c, unk20, unk3c, unk40, unk44, unk48, unk58, unk60, unk98, unka0, unka8, cursor: GUESS(low)
// Ownerc50610, Function: from unmapped/support/Ownerc50610_c50610.h, labelled there (included by the .cpp)
// Ownerc50670: from unmapped/support/Ownerc50670_c50670.h, labelled there (included by the .cpp)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an object that holds packed blocks and a flag telling that they await unpacking.
class Ownerc50480
{
public:
    // guess: when the flag is set, walks every block, passing each byte of its entries to the two
    // writers along one output cursor, then clears the flag.
    void Functionc50480();

    std::uint8_t   unk00[0x18];  // 00
    std::int32_t   unk18;        // 18
    std::int32_t   unk1c;        // 1C
    std::uint8_t   unk20[0x1C];  // 20
    std::int32_t   unk3c;        // 3C
    std::uint8_t   unk40[4];     // 40
    std::int32_t   unk44;        // 44
    std::uint8_t   unk48[0x10];  // 48
    std::uint32_t* unk58;        // 58
    std::uint8_t   unk60[0x38];  // 60
    std::uint8_t*  unk98;        // 98
    std::uint8_t   unka0[8];     // A0
    std::int32_t   unka8;        // A8
};
static_assert(offsetof(Ownerc50480, unk58) == 0x58, "Ownerc50480::unk58 offset");
static_assert(offsetof(Ownerc50480, unka8) == 0xA8, "Ownerc50480::unka8 offset");
