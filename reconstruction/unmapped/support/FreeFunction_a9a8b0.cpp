// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: adler32. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa9a8b0 adler32
// CI hash: 0xa9a8b0 ?adler32@@YAKKPEBEI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_7_o2.cpp:956
// Adapted bodies: adler32.
#include "FreeFunction_a9a8b0.h"

#define BASE 65521
#define NMAX 5552

// Updates an Adler-32 checksum with a buffer.
unsigned long adler32(unsigned long adler, const unsigned char* buf, unsigned int len) {
    unsigned long sum2;
    unsigned n;

    sum2 = (adler >> 16) & 0xffff;
    adler &= 0xffff;

    if (len == 1) {
        adler += buf[0];
        if (adler >= BASE)
            adler -= BASE;
        sum2 += adler;
        if (sum2 >= BASE)
            sum2 -= BASE;
        return adler | (sum2 << 16);
    }

    if (buf == 0)
        return 1L;

    if (len < 16) {
        while (len--) {
            adler += *buf++;
            sum2 += adler;
        }
        if (adler >= BASE)
            adler -= BASE;
        sum2%=BASE;
        return adler | (sum2 << 16);
    }

    while (len >= NMAX) {
        len -= NMAX;
        n = NMAX / 16;
        do {
                        adler+=buf[0];sum2+=adler;
            adler+=buf[1];sum2+=adler;
            adler+=buf[2];sum2+=adler;
            adler+=buf[3];sum2+=adler;
            adler+=buf[4];sum2+=adler;
            adler+=buf[5];sum2+=adler;
            adler+=buf[6];sum2+=adler;
            adler+=buf[7];sum2+=adler;
            adler+=buf[8];sum2+=adler;
            adler+=buf[9];sum2+=adler;
            adler+=buf[10];sum2+=adler;
            adler+=buf[11];sum2+=adler;
            adler+=buf[12];sum2+=adler;
            adler+=buf[13];sum2+=adler;
            adler+=buf[14];sum2+=adler;
            adler+=buf[15];sum2+=adler;
            buf += 16;
        } while (--n);
        adler%=BASE;
        sum2%=BASE;
    }

    if (len) {
        while (len >= 16) {
            len -= 16;
                        adler+=buf[0];sum2+=adler;
            adler+=buf[1];sum2+=adler;
            adler+=buf[2];sum2+=adler;
            adler+=buf[3];sum2+=adler;
            adler+=buf[4];sum2+=adler;
            adler+=buf[5];sum2+=adler;
            adler+=buf[6];sum2+=adler;
            adler+=buf[7];sum2+=adler;
            adler+=buf[8];sum2+=adler;
            adler+=buf[9];sum2+=adler;
            adler+=buf[10];sum2+=adler;
            adler+=buf[11];sum2+=adler;
            adler+=buf[12];sum2+=adler;
            adler+=buf[13];sum2+=adler;
            adler+=buf[14];sum2+=adler;
            adler+=buf[15];sum2+=adler;
            buf += 16;
        }
        while (len--) {
            adler += *buf++;
            sum2 += adler;
        }
        adler%=BASE;
        sum2%=BASE;
    }

    return adler | (sum2 << 16);
}
