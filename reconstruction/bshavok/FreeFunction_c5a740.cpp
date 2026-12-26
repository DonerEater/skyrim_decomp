// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc5a740 readInteger64
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_9_o2.cpp:1263 readInteger64 (CC0-1.0)
// Adapted bodies: readInteger64
// result, index, length, base, digit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// text: GUESS(low)
#include "FreeFunction_c5a740.h"

std::uint64_t readInteger64(hkStreamReader& a_reader, bool& a_negative)
{
    eatWhiteSpace(a_reader);
    a_negative = false;
    char          text[256];
    std::uint64_t result = 0;
    std::int32_t  index = 0;
    a_reader.setMark(sizeof(text) - 1);
    const std::int32_t length = a_reader.read(text, sizeof(text) - 1);
    if (length != 0) {
        if (text[0] == '+') {
            index = 1;
        } else if (text[0] == '-') {
            a_negative = true;
            index = 1;
        }

        std::uint32_t base;
        if (index + 3 < length && text[index] == '0' && (text[index + 1] == 'X' || text[index + 1] == 'x') &&
            ((text[index + 2] >= '0' && text[index + 2] <= '9') || (text[index + 2] >= 'A' && text[index + 2] <= 'F') ||
                (text[index + 2] >= 'a' && text[index + 2] <= 'f'))) {
            base = 16;
            index += 2;
        } else if (index + 2 < length && text[index] == '0' && text[index + 1] >= '0' && text[index + 1] <= '9') {
            base = 8;
            ++index;
        } else {
            base = 10;
        }

        for (; index < length; ++index) {
            const char    c = text[index];
            std::uint32_t digit = 0xFFFFFFFF;  // no digit in any base
            if (c >= '0' && c <= '9') {
                digit = c - '0';
                // NOTE: original does not take 'A' and 'a' for digits, only 'B' to 'F' and 'b' to 'f'
            } else if (c > 'A' && c <= 'F') {
                digit = c - 'A' + 10;
            } else if (c > 'a' && c <= 'f') {
                digit = c - 'a' + 10;
            }
            if (digit >= base) {
                break;
            }
            result = result * base + digit;
        }
        a_reader.rewindToMark();
        a_reader.skip(index);
        return result;
    }
    return 0;
}
