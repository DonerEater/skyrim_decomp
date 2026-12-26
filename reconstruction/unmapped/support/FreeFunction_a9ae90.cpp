// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: crc32_little. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9ae90 crc32_little
// CI hash: 0xa9ae90 ?crc32_little@@YAKKPEBEI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_8_o2.cpp:4934
// Adapted bodies: crc32_little.
#include "FreeFunction_a9ae90.h"

#define DOLIT4 c ^= *buf4++; \
    c = crc_table[3][c & 0xff] ^ crc_table[2][(c >> 8) & 0xff] ^ \
        crc_table[1][(c >> 16) & 0xff] ^ crc_table[0][c >> 24]
#define DOLIT32 DOLIT4; DOLIT4; DOLIT4; DOLIT4; DOLIT4; DOLIT4; DOLIT4; DOLIT4

// Updates a CRC-32 four bytes at a time on a little-endian machine.
unsigned long crc32_little(unsigned long crc, const unsigned char *buf, unsigned len)

{
    z_crc_t c;
    const z_crc_t *buf4;

    c = (z_crc_t)crc;
    c = ~c;
    while (len && ((ptrdiff_t)buf & 3)) {
        c = crc_table[0][(c ^ *buf++) & 0xff] ^ (c >> 8);
        len--;
    }

    buf4 = (const z_crc_t *)(const void *)buf;
    while (len >= 32) {
        DOLIT32;
        len -= 32;
    }
    while (len >= 4) {
        DOLIT4;
        len -= 4;
    }
    buf = (const unsigned char *)buf4;

    if (len) do {
        c = crc_table[0][(c ^ *buf++) & 0xff] ^ (c >> 8);
    } while (--len);
    c = ~c;
    return (unsigned long)c;
}
