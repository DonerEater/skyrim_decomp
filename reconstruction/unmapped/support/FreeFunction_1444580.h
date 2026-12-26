// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; unmapped/support/FreeFunction_13daa80.h and unmapped/support/FreeFunction_1444790.h, labelled there; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: adapted from sha256.c of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142630000_f_o2.cpp:912 resembles sha256_done (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// sha256_done, md, out: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// kSha256SourceFile: GUESS(low)
// curlen, length, sha256, state, buf, hash_state, sha256_compress, CRYPT_OK, CRYPT_INVALID_ARG: from unmapped/support/FreeFunction_1444790.h, labelled there
// LTC_ARGCHK, STORE32H, STORE64H: from unmapped/support/FreeFunction_13daa80.h, labelled there
#pragma once

#include "FreeFunction_13daa80.h"
#include "FreeFunction_1444790.h"

extern const char kSha256SourceFile[];  // rva: 0x1b18c60, the path of sha256.c that the assertions name

int sha256_done(hash_state * md, unsigned char *out);  // compared: 0x1444580
