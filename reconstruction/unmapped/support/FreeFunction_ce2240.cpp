// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_0_o2.cpp:187
// Adapted bodies: Functionce2240, from src/f4staging/f4blk_141b10000_0_o2.cpp (0x141b10470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: FreeFunction_ce2240.h.
// 0xce2240 Functionce2240
// CI hash: 0xce2240 ?Functionce2240@@YAIAEAIPEBDH@Z
#include "FreeFunction_ce2240.h"

// guess: a checksum of the text, each character made lower case for mode 1, upper case for mode 2
// and left as it is otherwise. Stores it, zero for a null text, and returns the character count.
std::uint32_t Functionce2240(std::uint32_t& a_crc, const char* a_text, int a_mode)
{
    constexpr int kLower = 1;
    constexpr int kUpper = 2;

    std::uint32_t crc = 0;
    std::uint32_t length = 0;

    if (a_text) {
        int c;
        switch (a_mode) {
        case kLower:
            while ((c = *a_text) != 0) {
                ++a_text;
                const int ch = tolower(c);
                ++length;
                crc = g_table1a21be0[(ch ^ crc) & 0xff] ^ (crc >> 8);
            }
            break;
        case kUpper:
            while ((c = *a_text) != 0) {
                ++a_text;
                const int ch = toupper(c);
                ++length;
                crc = g_table1a21be0[(ch ^ crc) & 0xff] ^ (crc >> 8);
            }
            break;
        default:
            while ((c = *a_text) != 0) {
                ++a_text;
                ++length;
                crc = g_table1a21be0[(c ^ crc) & 0xff] ^ (crc >> 8);
            }
            break;
        }
    }

    a_crc = crc;
    return length;
}
