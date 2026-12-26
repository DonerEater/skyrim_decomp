// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_a_o2.cpp:637
// Adapted bodies: Ownerd74370::Functiond74370, from src/f4staging/f4blk_1421b0000_a_o2.cpp (0x1421ba550) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// group, digits: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownerd74370, Functiond74370, g_upperDigitsd74370, g_lowerDigitsd74370, unk00, unk04, value, kNoGroup, kGroup, digit, a_buff, a_value, a_separator, a_base, SeparatorChar, ShowSign, BigLetters, ValueStr: GUESS(low)
#pragma once

#include <cstdint>

// The digit characters, not defined in this repository: capital and small letters.
extern const char g_upperDigitsd74370[];  // external: 0x1a2d310
extern const char g_lowerDigitsd74370[];  // external: 0x1a2d328

// guess: a number formatter that writes its digits backwards; unk00 and unk04 only keep the offsets.
class Ownerd74370
{
public:
    // Writes the digits of the value in the given base backwards before ValueStr, stopping at a_buff. A base outside 2 to 16
    // writes nothing. When a_separator is set, the base is 10 and there is a separator character, it is put between groups of
    // three digits.
    void Functiond74370(const char* a_buff, std::uint64_t a_value, bool a_separator, std::uint32_t a_base);

    std::uint32_t unk00;              // 00
    std::uint8_t  unk04;              // 04
    char          SeparatorChar : 7;  // 05
    bool          ShowSign : 1;       // 05
    bool          BigLetters : 1;     // 06
    char*         ValueStr;           // 08
};
