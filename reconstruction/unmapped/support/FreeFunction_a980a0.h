// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a996f0.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there).
// Code origin: adapted from deflate.h and deflate.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators, portability macros and conditional blocks resolved.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflate_slow, deflateBound, deflateParams, deflatePending, deflateReset, deflateSetHeader, deflateTune, INIT_STATE, EXTRA_STATE, NAME_STATE, COMMENT_STATE, HCRC_STATE, BUSY_STATE, FINISH_STATE, put_byte, MIN_LOOKAHEAD, WIN_INIT, MAX_DIST, compress_func, config_s, good_length, max_lazy, nice_length, max_chain, func, config: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// configuration_table, deflate, deflateEnd, longest_match, cur_match, _tr_init, sourceLen, bits: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// Byte, Bytef, IPos, Pos, Posf, adler, avail_in, avail_out, bi_valid, block_done, block_start, block_state, buf, c, charf, comment, d_buf, data_type, deflate_state, extra, extra_len, fill_window, finish_done, finish_started, flush, good_match, gz_headerp, gzhead, hash_bits, hash_mask, hash_shift, hash_size, hcrc, head, high_water, Z_NO_FLUSH, Z_FINISH, Z_BLOCK, MAX_MEM_LEVEL, MIN_MATCH, MAX_MATCH, Z_NULL, alloc_func, free_func: from unmapped/support/FreeFunction_a9a030.h, labelled there
// ins_h, insert, internal_state, l_buf, last, last_flush, last_lit, len, level, lit_bufsize, lookahead, match_available, match_length, match_start, max_chain_length, max_lazy_match, method, msg, name, need_more, next_in, nice_match, opaque, pending, pending_buf, pending_buf_size, pending_out, prev, prev_length, prev_match, s: from unmapped/support/FreeFunction_a9a030.h, labelled there
// state, status, strategy, strm, strstart, total_in, total_out, uInt, uLong, uchf, ulg, ush, ushf, voidpf, w_bits, w_mask, w_size, window, window_size, wrap, z_stream, z_streamp, zalloc, zfree, _tr_flush_block, _tr_tally_dist, _tr_tally_lit: from unmapped/support/FreeFunction_a9a030.h, labelled there
// adler32, crc32, zcalloc_address, zcfree_address, Z_OK, Z_STREAM_ERROR, Z_MEM_ERROR, Z_VERSION_ERROR, Z_DEFAULT_COMPRESSION, Z_FILTERED, Z_FIXED, Z_UNKNOWN, Z_DEFLATED, ZLIB_VERSION, ERR_MSG, ZALLOC: from unmapped/support/FreeFunction_a9b460.h, labelled there
#pragma once

#include "FreeFunction_a996f0.h"
#include "FreeFunction_a9a030.h"
#include "FreeFunction_a9b460.h"

/* Stream status */
enum
{
    INIT_STATE = 42,
    EXTRA_STATE = 69,
    NAME_STATE = 73,
    COMMENT_STATE = 91,
    HCRC_STATE = 103,
    BUSY_STATE = 113,
    FINISH_STATE = 666,
};

/* Output a byte on the stream.
 * IN assertion: there is enough room in pending_buf.
 */
#define put_byte(s, c) {s->pending_buf[s->pending++] = (c);}

enum
{
    MIN_LOOKAHEAD = MAX_MATCH+MIN_MATCH+1,
    WIN_INIT = MAX_MATCH,
};

/* In order to simplify the code, particularly on 16 bit machines, match
 * distances are limited to MAX_DIST instead of WSIZE.
 */
#define MAX_DIST(s) ((s)->w_size-MIN_LOOKAHEAD)

typedef block_state (*compress_func)(deflate_state *s, int flush);
/* Compression function. Returns the block state after the call. */

/* Values for max_lazy_match, good_match and max_chain_length, depending on
 * the desired pack level (0..9). The values given below have been tuned to
 * exclude worst case performance for pathological files. Better values may be
 * found for specific files.
 */
typedef struct config_s {
   ush good_length; /* reduce lazy search above this match length */
   ush max_lazy;    /* do not perform lazy search above this match length */
   ush nice_length; /* quit search above this match length */
   ush max_chain;
   compress_func func;
} config;
extern const config configuration_table[10];  // at 0x19b74b0

int deflate(z_streamp strm, int flush);  // at 0xa985b0
int deflateEnd(z_streamp strm);  // at 0xa99250
uInt longest_match(deflate_state *s, IPos cur_match);  // at 0xa9a6e0
void _tr_init(deflate_state *s);  // at 0xa9c300

block_state deflate_slow(deflate_state *s, int flush);  // compared: 0xa980a0
uLong deflateBound(z_streamp strm, uLong sourceLen);  // compared: 0xa98f20
int deflateParams(z_streamp strm, int level, int strategy);  // compared: 0xa99730
int deflatePending(z_streamp strm, unsigned *pending, int *bits);  // compared: 0xa99840
int deflateReset(z_streamp strm);  // compared: 0xa99960
int deflateSetHeader(z_streamp strm, gz_headerp head);  // compared: 0xa99d90
int deflateTune(z_streamp strm, int good_length, int max_lazy, int nice_length, int max_chain);  // compared: 0xa99dc0
extern "C" void fill_window(deflate_state *s);  // compared: 0xa9a3a0
