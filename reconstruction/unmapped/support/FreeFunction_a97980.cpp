// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: deflate_stored. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa97980 deflate_stored
// CI hash: 0xa97980 ?deflate_stored@@YA?AW4block_state@@PEAUinternal_state@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_3_o2.cpp:984
// Adapted bodies: deflate_stored.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_6_o2.cpp (CC0-1.0; resemblance: deflate_stored, the same zlib function; nothing was adapted from that file)
// CrashLogger lists 0xa97980 under another name; nothing in this body confirms that one, so the name here is a guess from what the code does.
#include "FreeFunction_a97980.h"

// flush_pending of deflate.c, inlined here as in the original; the out-of-line copy is at 0xa9a670.
static inline void flush_pending_inlined(z_streamp strm)
{
    unsigned len;
    deflate_state *s = strm->state;

    _tr_flush_bits(s);
    len = s->pending;
    if (len > strm->avail_out) len = strm->avail_out;
    if (len == 0) return;

    memcpy(strm->next_out, s->pending_out, len);
    strm->next_out  += len;
    s->pending_out  += len;
    strm->total_out += len;
    strm->avail_out  -= len;
    s->pending -= len;
    if (s->pending == 0) {
        s->pending_out = s->pending_buf;
    }
}
#define FLUSH_BLOCK_ONLY(s, last) { \
    _tr_flush_block(s, (s->block_start >= 0L ? (charf *)&s->window[(unsigned)s->block_start] : (charf *)Z_NULL), \
                    (ulg)((long)s->strstart - s->block_start), (last)); \
    s->block_start = s->strstart; \
    flush_pending_inlined(s->strm); }
#define FLUSH_BLOCK(s, last) { FLUSH_BLOCK_ONLY(s, last); \
    if (s->strm->avail_out == 0) return (last) ? finish_started : need_more; }

// Copies the input into stored blocks without compressing it.
block_state deflate_stored(deflate_state *s, int flush)

{

    ulg max_block_size = 0xffff;
    ulg max_start;

    if (max_block_size > s->pending_buf_size - 5) {
        max_block_size = s->pending_buf_size - 5;
    }

    for (;;) {

        if (s->lookahead <= 1) {

            fill_window(s);
            if (s->lookahead == 0 && flush == Z_NO_FLUSH) return need_more;

            if (s->lookahead == 0) break;
        }

        s->strstart += s->lookahead;
        s->lookahead = 0;

        max_start = s->block_start + max_block_size;
        if (s->strstart == 0 || (ulg)s->strstart >= max_start) {

            s->lookahead = (uInt)(s->strstart - max_start);
            s->strstart = (uInt)max_start;
            FLUSH_BLOCK(s, 0);
        }

        if (s->strstart - (uInt)s->block_start >= MAX_DIST(s)) {
            FLUSH_BLOCK(s, 0);
        }
    }
    s->insert = 0;
    if (flush == Z_FINISH) {
        FLUSH_BLOCK(s, 1);
        return finish_done;
    }
    if ((long)s->strstart > s->block_start)
        FLUSH_BLOCK(s, 0);
    return block_done;
}
