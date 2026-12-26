// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: adapted from sha256.c, tomcrypt_hash.h, tomcrypt_macros.h and tomcrypt.h of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_0_gs.cpp:92 resembles sha256_compress (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// ulong64, ulong32, sha256_state, sha1_state, md5_state, length, state, curlen, buf, dummy, sha256, sha1, md5: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// Hash_state, hash_state: STANDIN COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain); only the hashes that these units use, upstream has more
// CRYPT_OK, CRYPT_INVALID_ARG, LOAD32H, x, y, sha256_compress, md: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
#pragma once

/* What the units compiled as C++ and the one compiled as C both need stands here once. Everything in this header is valid in both languages. */
typedef unsigned __int64 ulong64;
typedef unsigned long ulong32;

struct sha256_state {
    ulong64 length;
    ulong32 state[8], curlen;
    unsigned char buf[64];
};

struct sha1_state {
    ulong64 length;
    ulong32 state[5], curlen;
    unsigned char buf[64];
};

struct md5_state {
    ulong64 length;
    ulong32 state[4], curlen;
    unsigned char buf[64];
};

/* Only the hashes that these units use; upstream has more members. */
typedef union Hash_state {
    char dummy[1];
    struct sha256_state sha256;
    struct sha1_state   sha1;
    struct md5_state    md5;
} hash_state;

enum {
   CRYPT_OK = 0,             /* Result OK */
   CRYPT_INVALID_ARG = 16    /* Generic invalid argument */
};

#define LOAD32H(x, y)                            \
     { x = ((unsigned long)((y)[0] & 255)<<24) | \
           ((unsigned long)((y)[1] & 255)<<16) | \
           ((unsigned long)((y)[2] & 255)<<8)  | \
           ((unsigned long)((y)[3] & 255)); }

/* The unit is compiled as C, so the function has its plain C name. */
#ifdef __cplusplus
extern "C"
#endif
int sha256_compress(hash_state * md, unsigned char *buf);  // compared: 0x1444790
