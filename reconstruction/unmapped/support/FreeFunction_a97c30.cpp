// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: adapted from zlib 1.2.7 as copied in the sibling decompilation; adapted bodies: deflate_fast. Changed: debug output and conditional blocks left out, names restored.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa97c30 deflate_fast
// CI hash: 0xa97c30 ?deflate_fast@@YA?AW4block_state@@PEAUinternal_state@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_4_o2.cpp:172
// Adapted bodies: deflate_fast.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_3_o2.cpp (CC0-1.0; resemblance: deflate_fast, the same zlib function; nothing was adapted from that file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_3_o2.cpp (CC0-1.0; resemblance: longest_match, the same zlib function; nothing was adapted from that file)
// CrashLogger lists 0xa97c30 under another name; nothing in this body confirms that one, so the name here is a guess from what the code does.
#include "FreeFunction_a97c30.h"

#define NIL 0
#define UPDATE_HASH(s,h,c) (h = (((h)<<s->hash_shift) ^ (c)) & s->hash_mask)
#define INSERT_STRING(s, str, match_head) \
    (UPDATE_HASH(s, s->ins_h, s->window[(str) + (MIN_MATCH-1)]), \
     match_head = s->prev[(str) & s->w_mask] = s->head[s->ins_h], s->head[s->ins_h] = (Pos)(str))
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

// Compresses without lazy matching: each match is used as soon as it is found.
block_state deflate_fast(deflate_state *s, int flush)

{
    IPos hash_head;
    int bflush;

    for (;;) {

        if (s->lookahead < MIN_LOOKAHEAD) {
            fill_window(s);
            if (s->lookahead < MIN_LOOKAHEAD && flush == Z_NO_FLUSH) {
                return need_more;
            }
            if (s->lookahead == 0) break;
        }

        hash_head = NIL;
        if (s->lookahead >= MIN_MATCH) {
            INSERT_STRING(s, s->strstart, hash_head);
        }

        if (hash_head != NIL && s->strstart - hash_head <= MAX_DIST(s)) {

            s->match_length = longest_match (s, hash_head);

        }
        if (s->match_length >= MIN_MATCH) {

            _tr_tally_dist(s, s->strstart - s->match_start,
                           s->match_length - MIN_MATCH, bflush);

            s->lookahead -= s->match_length;

            if (s->match_length <= s->max_insert_length &&
                s->lookahead >= MIN_MATCH) {
                s->match_length--;
                do {
                    s->strstart++;
                    INSERT_STRING(s, s->strstart, hash_head);

                } while (--s->match_length != 0);
                s->strstart++;
            } else
            {
                s->strstart += s->match_length;
                s->match_length = 0;
                s->ins_h = s->window[s->strstart];
                UPDATE_HASH(s, s->ins_h, s->window[s->strstart+1]);

            }
        } else {

            _tr_tally_lit (s, s->window[s->strstart], bflush);
            s->lookahead--;
            s->strstart++;
        }
        if (bflush) FLUSH_BLOCK(s, 0);
    }
    s->insert = s->strstart < MIN_MATCH-1 ? s->strstart : MIN_MATCH-1;
    if (flush == Z_FINISH) {
        FLUSH_BLOCK(s, 1);
        return finish_done;
    }
    if (s->last_lit)
        FLUSH_BLOCK(s, 0);
    return block_done;
}
