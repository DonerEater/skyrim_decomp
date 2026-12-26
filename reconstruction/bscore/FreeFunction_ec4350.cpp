// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HashFileName_ec4350.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec4350 HashFileName_ec4350
// CI hash: 0xec4350 ?HashFileName_ec4350@@YAXPEBE0PEAUFileNameHash_ec4350@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_9_o2.cpp:1494
// Adapted bodies: HashFileName_ec4350.
#include "FreeFunction_ec4350.h"

extern "C" __declspec(dllimport) int tolower(int a_character);  // 0x17c91f8

// Keeps the first and the last two letters and the length, and hashes what lies between and the extension.
void HashFileName_ec4350(const unsigned char* a_name, const unsigned char* a_extension, FileNameHash_ec4350* a_hash)
{
    const unsigned char* p;
    unsigned int hash;
    int c;
    a_hash->first = static_cast<std::uint8_t>(tolower(a_name[0]));
    a_hash->crc = 0;
    hash = 0;
    if (!a_hash->first) {
        a_hash->length = 0;
        a_hash->penultimate = 0;
        a_hash->last = 0;
        return;
    }
    p = a_name + 1;
    if (p[0] && p[1]) {
        unsigned int count = 3;
        const unsigned char* end = p + 2;
        while (*end) {
            c = tolower(*p);
            hash = c + (hash << 6) + (hash << 16) - hash;
            ++count;
            ++p;
            ++end;
        }
        a_hash->length = static_cast<std::uint8_t>(count);
        a_hash->crc = hash;
        a_hash->penultimate = static_cast<std::uint8_t>(tolower(p[0]));
        a_hash->last = static_cast<std::uint8_t>(tolower(p[1]));
    } else {
        if (p[0]) {
            a_hash->last = static_cast<std::uint8_t>(tolower(p[0]));
            a_hash->length = 2;
        } else {
            a_hash->length = 1;
            a_hash->last = a_hash->first;
        }
        a_hash->penultimate = 0;
    }
    if (a_extension) {
        char ext[16];
        char* write = ext;
        p = a_extension;
        hash = 0;
        while (*p) {
            c = tolower(*p);
            *write = static_cast<char>(c);
            ++write;
            hash = c + (hash << 6) + (hash << 16) - hash;
            ++p;
        }
        *write = 0;
        a_hash->crc += hash;
        // the first four letters of an extension are compared as one number
        const unsigned int code = *reinterpret_cast<const unsigned int*>(ext);
        for (unsigned int i = 0; i < 6; ++i) {
            if (*reinterpret_cast<const unsigned int*>(g_extensions_ec4350[i]) == code) {
                a_hash->first = a_hash->first + static_cast<std::uint8_t>((i << 5) & 0x80);
                a_hash->last = a_hash->last + static_cast<std::uint8_t>((i << 6) & 0x80);
                a_hash->penultimate = a_hash->penultimate + static_cast<std::uint8_t>((i << 7) & 0x80);
                break;
            }
        }
    }
}
