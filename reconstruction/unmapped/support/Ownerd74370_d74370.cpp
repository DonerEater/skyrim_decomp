// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_a_o2.cpp:637
// Adapted bodies: Ownerd74370::Functiond74370, from src/f4staging/f4blk_1421b0000_a_o2.cpp (0x1421ba550) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xd74370 Ownerd74370::Functiond74370
// CI hash: 0xd74370 ?Functiond74370@Ownerd74370@@QEAAXPEBD_K_NI@Z
// Labels: Ownerd74370_d74370.h.
#include "Ownerd74370_d74370.h"

// Writes the digits of the value in the given base backwards before ValueStr, stopping at a_buff. A base outside 2 to 16
// writes nothing. When a_separator is set, the base is 10 and there is a separator character, it is put between groups of
// three digits.
void Ownerd74370::Functiond74370(const char* a_buff, std::uint64_t a_value, bool a_separator, std::uint32_t a_base)
{
    constexpr std::uint32_t kNoGroup = 1000;
    constexpr std::uint32_t kGroup = 3;

    std::uint64_t value = a_value;
    std::uint32_t group = (a_separator && a_base == 10 && SeparatorChar != 0) ? kGroup : kNoGroup;
    const char* digits;
    if (BigLetters) {
        digits = g_upperDigitsd74370;
    } else {
        digits = g_lowerDigitsd74370;
    }
    if (a_base - 2 > 14) {
        return;
    }
    do {
        if (a_buff == ValueStr) {
            return;
        }
        const std::uint64_t digit = value % a_base;
        value /= a_base;
        if (group == 0) {
            group = kGroup;
            *--ValueStr = SeparatorChar;
        }
        --group;
        *--ValueStr = digits[static_cast<std::uint8_t>(digit)];
    } while (value != 0);
}
