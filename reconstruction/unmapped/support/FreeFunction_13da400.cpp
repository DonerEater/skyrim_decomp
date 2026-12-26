// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_133de30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: EncodeBase64_13da400.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13da400 EncodeBase64_13da400
// CI hash: 0x13da400 ?EncodeBase64_13da400@@YA_KPEBXPEAD_KH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426c0000_d_o2.cpp:288
// Adapted bodies: EncodeBase64_13da400, from src/f4staging/f4blk_1426c0000_d_o2.cpp (0x1426cd6e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_13da400.h"

// Writes the base64 form of a_size bytes to a_out and returns the number of characters; with a_breakLines a line feed follows
// every 76 characters written in full groups.
// With a null a_out it writes nothing and returns four for each started group of three bytes, plus one for each full line of input
// when a_breakLines is set.
std::size_t EncodeBase64_13da400(const void* a_data, char* a_out, std::size_t a_size, std::int32_t a_breakLines)
{
    const std::uint8_t* input = static_cast<const std::uint8_t*>(a_data);
    const std::size_t groups = a_size / 3;
    const std::size_t fullBytes = groups * 3;
    const std::size_t remaining = a_size - fullBytes;
    std::size_t lineBreaks = 0;
    if (a_out == nullptr) {
        std::size_t outputSize = groups * 4;
        if (remaining != 0) {
            outputSize += 4;
        }
        if (a_breakLines) {
            return outputSize + a_size / 57;
        }
        return outputSize;
    }
    std::size_t inputOffset = 0;
    std::size_t outputSize = 0;
    for (; inputOffset < fullBytes; inputOffset += 3, outputSize += 4) {
        a_out[outputSize] = g_table_1b0c210[input[inputOffset] >> 2];
        a_out[outputSize + 1] = g_table_1b0c210[((input[inputOffset] & 3) << 4) | (static_cast<std::size_t>(input[inputOffset + 1]) >> 4)];
        a_out[outputSize + 2] = g_table_1b0c210[((input[inputOffset + 1] & 15) << 2) | (input[inputOffset + 2] >> 6)];
        a_out[outputSize + 3] = g_table_1b0c210[input[inputOffset + 2] & 63];
        if ((outputSize + 4 - lineBreaks) % 76 == 0 && a_breakLines) {
            a_out[outputSize + 4] = '\n';
            ++outputSize;
            ++lineBreaks;
        }
    }
    if (remaining == 1) {
        a_out[outputSize] = g_table_1b0c210[input[inputOffset] >> 2];
        const std::size_t index = static_cast<std::size_t>(input[inputOffset] & 3) << 4;
        a_out[outputSize + 2] = '=';
        a_out[outputSize + 3] = '=';
        a_out[outputSize + 1] = g_table_1b0c210[index];
        return outputSize + 4;
    }
    if (remaining == 2) {
        a_out[outputSize] = g_table_1b0c210[input[inputOffset] >> 2];
        a_out[outputSize + 1] = g_table_1b0c210[((input[inputOffset] & 3) << 4) | (static_cast<std::size_t>(input[inputOffset + 1]) >> 4)];
        const std::size_t index = static_cast<std::size_t>(input[inputOffset + 1] & 15) << 2;
        a_out[outputSize + 3] = '=';
        a_out[outputSize + 2] = g_table_1b0c210[index];
        return outputSize + 4;
    }
    return outputSize;
}
