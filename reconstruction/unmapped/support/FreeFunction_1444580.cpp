// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: adapted from sha256.c of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: sha256_done, from libtom/libtomcrypt@bbc52b9e src/hashes/sha2/sha256.c (public domain); changed: conditional blocks resolved, file and line of the assertions given as arguments.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:912 resembles sha256_done (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1444580 sha256_done
// CI hash: 0x1444580 ?sha256_done@@YAHPEATHash_state@@PEAE@Z
// i: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
#include "FreeFunction_1444580.h"

/**
   Terminate the hash to get the digest
   @param md  The hash state
   @param out [out] The destination of the hash (32 bytes)
   @return CRYPT_OK if successful
*/
// sha256.c:238
int sha256_done(hash_state * md, unsigned char *out)
{
    int i;
    LTC_ARGCHK(md  != NULL, kSha256SourceFile, 240);
    LTC_ARGCHK(out != NULL, kSha256SourceFile, 241);

    if (md->sha256.curlen >= sizeof(md->sha256.buf)) {
       return CRYPT_INVALID_ARG;
    }

    /* increase the length of the message */
    md->sha256.length += md->sha256.curlen * 8;

    /* append the '1' bit */
    md->sha256.buf[md->sha256.curlen++] = (unsigned char)0x80;

    /* if the length is currently above 56 bytes we append zeros
     * then compress.  Then we can fall back to padding zeros and length
     * encoding like normal.
     */
    if (md->sha256.curlen > 56) {
        while (md->sha256.curlen < 64) {
            md->sha256.buf[md->sha256.curlen++] = (unsigned char)0;
        }
        sha256_compress(md, md->sha256.buf);
        md->sha256.curlen = 0;
    }

    /* pad upto 56 bytes of zeroes */
    while (md->sha256.curlen < 56) {
        md->sha256.buf[md->sha256.curlen++] = (unsigned char)0;
    }

    /* store length */
    STORE64H(md->sha256.length, md->sha256.buf+56);
    sha256_compress(md, md->sha256.buf);

    /* copy output */
    for (i = 0; i < 8; i++) {
        STORE32H(md->sha256.state[i], out+(4*i));
    }
    return CRYPT_OK;
}
