// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; unmapped/support/FreeFunction_1444380.h and unmapped/support/FreeFunction_1444790.h, labelled there).
// Code origin: adapted from tomcrypt_hash.h, tomcrypt_macros.h, tomcrypt_cfg.h and tomcrypt_argchk.h of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// LTC_ARGCHK, STORE32H, STORE64H, LOAD32L, STORE32L, STORE64L, __t, ROL, ROLc, md5_done, md5_compress, md, out, buf, x, y, n: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// ulong64, ulong32, hash_state, md5, length, state, curlen, CRYPT_OK, CRYPT_INVALID_ARG: from unmapped/support/FreeFunction_1444790.h, labelled there
// kMd5SourceFile, file, line: GUESS(low)
// Function1444380: from unmapped/support/FreeFunction_1444380.h, labelled there
#pragma once

#include "FreeFunction_1444380.h"
#include "FreeFunction_1444790.h"

#include <cstdlib>
#include <cstring>

// Upstream takes the file and the line from the place of use; here they are given, because they belong to the upstream file.
#define LTC_ARGCHK(x, file, line) if (!(x)) { Function1444380(#x, file, line); }

#define STORE32H(x, y)                                                                     \
     { (y)[0] = (unsigned char)(((x)>>24)&255); (y)[1] = (unsigned char)(((x)>>16)&255);   \
       (y)[2] = (unsigned char)(((x)>>8)&255); (y)[3] = (unsigned char)((x)&255); }

#define STORE64H(x, y)                                                                     \
   { (y)[0] = (unsigned char)(((x)>>56)&255); (y)[1] = (unsigned char)(((x)>>48)&255);     \
     (y)[2] = (unsigned char)(((x)>>40)&255); (y)[3] = (unsigned char)(((x)>>32)&255);     \
     (y)[4] = (unsigned char)(((x)>>24)&255); (y)[5] = (unsigned char)(((x)>>16)&255);     \
     (y)[6] = (unsigned char)(((x)>>8)&255); (y)[7] = (unsigned char)((x)&255); }

#define STORE32L(x, y)        \
  { ulong32 __t = (x); memcpy(y, &__t, 4); }

#define LOAD32L(x, y)         \
  { memcpy(&(x), y, 4); x &= 0xFFFFFFFF; }

#define STORE64L(x, y)        \
  { ulong64 __t = (x); memcpy(y, &__t, 8); }

#define ROL(x,n) _lrotl(x,n)
#define ROLc(x,n) _lrotl(x,n)

extern const char kMd5SourceFile[];  // rva: 0x1b0c2f0, the path of md5.c that the assertions name

int md5_done(hash_state * md, unsigned char *out);           // compared: 0x13daa80
int md5_compress(hash_state *md, unsigned char *buf);        // compared: 0x13daba0
