// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a97010.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there).
// Code origin: adapted from inflate.c, inftrees.h and inffast.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// CODES, LENS, DISTS, codetype, ZSWAP32, q, updatewindow, out, inflate_table, type, table, inflate_fast, start, lenfix, distfix: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// back, BAD, bits, CHECK, check, code, CODELENS, codes, COMMENT, COPY, COPY_, DICT, DICTID, DIST, distbits, distcode, DISTEXT, dmax, DONE, EXLEN, EXTRA, extra, FLAGS, flags, flush, have, havedict, HCRC, HEAD, head, hold, inflate_state, last, LEN, LEN_, lenbits, lencode, LENEXT, LENGTH, length, LENLENS, lens, LIT, MATCH, MEM, mode: from unmapped/support/FreeFunction_a97010.h, labelled there
// NAME, ncode, ndist, next, nlen, offset, op, OS, sane, STORED, strm, SYNC, TABLE, TIME, total, TYPE, TYPEDO, val, was, wbits, whave, window, wnext, work, wrap, wsize: from unmapped/support/FreeFunction_a97010.h, labelled there
// adler, avail_in, avail_out, buf, comm_max, comment, data_type, done, extra_len, extra_max, hcrc, len, msg, name, name_max, next_in, next_out, os, state, text, time, total_in, total_out, xflags, Z_BLOCK, Z_FINISH, Z_NULL, z_streamp, Z_TREES: from unmapped/support/FreeFunction_a9a030.h, labelled there
// adler32, crc32, Z_BUF_ERROR, Z_DATA_ERROR, Z_DEFLATED, Z_MEM_ERROR, Z_NEED_DICT, Z_OK, Z_STREAM_END, Z_STREAM_ERROR: from unmapped/support/FreeFunction_a9b460.h, labelled there
#pragma once

#include "FreeFunction_a97010.h"
#include "FreeFunction_a9a030.h"
#include "FreeFunction_a9b460.h"

/* Type of code to build for inflate_table() */
typedef enum {
    CODES,
    LENS,
    DISTS
} codetype;

/* Reverse the bytes in a 32-bit value */
#define ZSWAP32(q) ((((q) >> 24) & 0xff) + (((q) >> 8) & 0xff00) + \
                    (((q) & 0xff00) << 8) + (((q) & 0xff) << 24))

int updatewindow(z_streamp strm, unsigned out);  // at 0xa97860
int inflate_table(codetype type, unsigned short *lens, unsigned codes, code **table, unsigned *bits, unsigned short *work);  // at 0xa9b4c0
void inflate_fast(z_streamp strm, unsigned start);  // at 0xa9b990

// inffixed.h: the tables for the fixed codes, declared only
extern const code lenfix[512];  // at 0x19b69a0
extern const code distfix[32];  // at 0x19b71a0

int inflate(z_streamp strm, int flush);  // compared: 0xa95710
