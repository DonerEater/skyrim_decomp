// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HashFileName_ec4350: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// HashFileName_ec4350, FileNameHash_ec4350, g_extensions_ec4350, last, penultimate, length, first, crc, a_name, a_extension, a_hash, p, end, count, hash, c, ext, write, code, i: GUESS(low); the hash of a file name and its extension
#pragma once

#include <cstdint>

// The hash of a file name.
struct FileNameHash_ec4350 {
    std::uint8_t last;         // 00
    std::uint8_t penultimate;  // 01
    std::uint8_t length;       // 02
    std::uint8_t first;        // 03
    std::uint32_t crc;         // 04
};

extern const char g_extensions_ec4350[6][10];  // data: 0x20cec48

void HashFileName_ec4350(const unsigned char* a_name, const unsigned char* a_extension, FileNameHash_ec4350* a_hash);  // compared: 0xec4350
