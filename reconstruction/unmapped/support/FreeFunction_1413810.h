// Source exposure: mixed (the pinned image listing; community source LibTomCrypt 1.17; 1.16, 1.18.0 and 1.18.2 looked at to tell the release; unmapped/support/FreeFunction_13daa80.h and unmapped/support/FreeFunction_1444790.h, labelled there; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: adapted from sha1.c of LibTomCrypt 1.17 (pinned revision below) and checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142640000_2_gs.cpp:102 resembles sha1_compress (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: LicenseRef-public-domain (LibTomCrypt, Tom St Denis; full text: licenses/LibTomCrypt.txt)
// sha1_compress, md, buf: COMMUNITY(libtom/libtomcrypt@bbc52b9e, public-domain)
// sha1, state, ulong32, hash_state, LOAD32H, CRYPT_OK: from unmapped/support/FreeFunction_1444790.h, labelled there
// ROL, ROLc: from unmapped/support/FreeFunction_13daa80.h, labelled there
#pragma once

#include "FreeFunction_13daa80.h"

int sha1_compress(hash_state *md, unsigned char *buf);  // compared: 0x1413810
