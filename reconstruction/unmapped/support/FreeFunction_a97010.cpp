// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; FO4 sibling: only the origin check's report, the files it names were not opened).
// Code origin: adapted from inflate.c of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: every function here, from madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805 inflate.c (Zlib); changed, as far as it occurs in them: old-style function heads written as prototypes, conditional blocks resolved, debug output left out, portability macros and the short names of tree members written out, a few words of comments replaced
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:5061 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:5074 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:3675 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:2606 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:5192 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:7867 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:8120 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_8_o2.cpp:8207 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// The origin check reports inflateReset as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:5061 of momusdigital/f4_decomp@ac7151ed, inflateReset2 as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:5074 of momusdigital/f4_decomp@ac7151ed, inflateInit2_ as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:3675 of momusdigital/f4_decomp@ac7151ed, inflateGetHeader as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:2606 of momusdigital/f4_decomp@ac7151ed, syncsearch as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:5192 of momusdigital/f4_decomp@ac7151ed, inflateSync as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:7867 of momusdigital/f4_decomp@ac7151ed, inflateSyncPoint as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:8120 of momusdigital/f4_decomp@ac7151ed, inflateUndermine as similar to src/f4staging/f4blk_141b50000_8_o2.cpp:8207 of momusdigital/f4_decomp@ac7151ed (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// 0xa97010 inflateGetHeader
// CI hash: 0xa97010 ?inflateGetHeader@@YAHPEAUz_stream@@PEAUgz_header@@@Z
// 0xa97040 inflateInit2_
// CI hash: 0xa97040 ?inflateInit2_@@YAHPEAUz_stream@@HPEBDH@Z
// 0xa971a0 inflateInit_
// CI hash: 0xa971a0 ?inflateInit_@@YAHPEAUz_stream@@PEBDH@Z
// 0xa972c0 inflateMark
// CI hash: 0xa972c0 ?inflateMark@@YAJPEAUz_stream@@@Z
// 0xa97320 inflatePrime
// CI hash: 0xa97320 ?inflatePrime@@YAHPEAUz_stream@@HH@Z
// 0xa97380 inflateReset
// CI hash: 0xa97380 ?inflateReset@@YAHPEAUz_stream@@@Z
// 0xa97420 inflateReset2
// CI hash: 0xa97420 ?inflateReset2@@YAHPEAUz_stream@@H@Z
// 0xa974c0 inflateResetKeep
// CI hash: 0xa974c0 ?inflateResetKeep@@YAHPEAUz_stream@@@Z
// 0xa97630 inflateSync
// CI hash: 0xa97630 ?inflateSync@@YAHPEAUz_stream@@@Z
// 0xa97790 inflateSyncPoint
// CI hash: 0xa97790 ?inflateSyncPoint@@YAHPEAUz_stream@@@Z
// 0xa977c0 inflateUndermine
// CI hash: 0xa977c0 ?inflateUndermine@@YAHPEAUz_stream@@H@Z
// ret, syncsearch, got, in, out: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// buf, len: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#include "FreeFunction_a97010.h"

/* Resets the decoder for a new stream and keeps the contents of the sliding window. */
// inflate.c:103
int inflateResetKeep(z_streamp strm)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    strm->total_in = strm->total_out = state->total = 0;
    strm->msg = Z_NULL;
    if (state->wrap)        /* to support ill-conceived Java test suite */
        strm->adler = state->wrap & 1;
    state->mode = HEAD;
    state->last = 0;
    state->havedict = 0;
    state->dmax = 32768U;
    state->head = Z_NULL;
    state->hold = 0;
    state->bits = 0;
    state->lencode = state->distcode = state->next = state->codes;
    state->sane = 1;
    state->back = -1;
    return Z_OK;
}

/* Resets the decoder for a new stream and forgets the sliding window. */
// inflate.c:128
int inflateReset(z_streamp strm)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    state->wsize = 0;
    state->whave = 0;
    state->wnext = 0;
    return inflateResetKeep(strm);
}

/* Same as inflateReset, with a new window size and a new choice of the header to expect. */
// inflate.c:141
int inflateReset2(z_streamp strm, int windowBits)
{
    int wrap;
    struct inflate_state *state;

    /* get the state */
    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;

    /* extract wrap request from windowBits parameter */
    if (windowBits < 0) {
        wrap = 0;
        windowBits = -windowBits;
    }
    else {
        wrap = (windowBits >> 4) + 1;
        if (windowBits < 48)
            windowBits &= 15;
    }

    /* set number of window bits, free window if different */
    if (windowBits && (windowBits < 8 || windowBits > 15))
        return Z_STREAM_ERROR;
    if (state->window != Z_NULL && state->wbits != (unsigned)windowBits) {
        ZFREE(strm, state->window);
        state->window = Z_NULL;
    }

    /* update state and reset the rest of it */
    state->wrap = wrap;
    state->wbits = (unsigned)windowBits;
    return inflateReset(strm);
}

/* Reserves and initializes the decoder's state for the given window size. */
// inflate.c:179
int inflateInit2_(z_streamp strm, int windowBits, const char *version, int stream_size)
{
    int ret;
    struct inflate_state *state;

    if (version == Z_NULL || version[0] != ZLIB_VERSION[0] ||
        stream_size != (int)(sizeof(z_stream)))
        return Z_VERSION_ERROR;
    if (strm == Z_NULL) return Z_STREAM_ERROR;
    strm->msg = Z_NULL;                 /* in case we return an error */
    if (strm->zalloc == (alloc_func)0) {
        strm->zalloc = zcalloc_address();
        strm->opaque = (voidpf)0;
    }
    if (strm->zfree == (free_func)0)
        strm->zfree = zcfree_address();
    state = (struct inflate_state *)
            ZALLOC(strm, 1, sizeof(struct inflate_state));
    if (state == Z_NULL) return Z_MEM_ERROR;
    strm->state = (struct internal_state *)state;
    state->window = Z_NULL;
    ret = inflateReset2(strm, windowBits);
    if (ret != Z_OK) {
        ZFREE(strm, state);
        strm->state = Z_NULL;
    }
    return ret;
}

/* Initializes the decoder with the default window size. */
// inflate.c:221
int inflateInit_(z_streamp strm, const char *version, int stream_size)
{
    return inflateInit2_(strm, DEF_WBITS, version, stream_size);
}

/* Inserts bits in front of the input, before the first byte is read. */
// inflate.c:229
int inflatePrime(z_streamp strm, int bits, int value)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    if (bits < 0) {
        state->hold = 0;
        state->bits = 0;
        return Z_OK;
    }
    if (bits > 16 || state->bits + bits > 32) return Z_STREAM_ERROR;
    value &= (1L << bits) - 1;
    state->hold += value << state->bits;
    state->bits += bits;
    return Z_OK;
}

/* Asks for the gzip header to be stored in the given structure while it is read. */
// inflate.c:1310
int inflateGetHeader(z_streamp strm, gz_headerp head)
{
    struct inflate_state *state;

    /* check state */
    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    if ((state->wrap & 2) == 0) return Z_STREAM_ERROR;

    /* save header structure */
    state->head = head;
    head->done = 0;
    return Z_OK;
}

/*
   Search buf[0..len-1] for the pattern: 0, 0, 0xff, 0xff.  Return when found
   or when out of input.  When called, *have is the number of pattern bytes
   found in order so far, in 0..3.  On return *have is updated to the new
   state.  If on return *have equals four, then the pattern was found and the
   return value is how many bytes were read including the last byte of the
   pattern.  If *have is less than four, then the pattern has not been found
   yet and the return value is len.  In the latter case, syncsearch() can be
   called again with more data and the *have state.  *have is initialized to
   zero for the first call.
 */
// inflate.c:1338
static inline unsigned syncsearch(unsigned *have, unsigned char *buf, unsigned len)
{
    unsigned got;
    unsigned next;

    got = *have;
    next = 0;
    while (next < len && got < 4) {
        if ((int)(buf[next]) == (got < 2 ? 0 : 0xff))
            got++;
        else if (buf[next])
            got = 0;
        else
            got = 4 - got;
        next++;
    }
    *have = got;
    return next;
}

/* Skips damaged input up to the next possible full flush point. */
// inflate.c:1361
int inflateSync(z_streamp strm)
{
    unsigned len;               /* number of bytes to look at or looked at */
    unsigned long in, out;      /* temporary to save total_in and total_out */
    unsigned char buf[4];       /* to restore bit buffer to byte string */
    struct inflate_state *state;

    /* check parameters */
    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    if (strm->avail_in == 0 && state->bits < 8) return Z_BUF_ERROR;

    /* if first time, start search in bit buffer */
    if (state->mode != SYNC) {
        state->mode = SYNC;
        state->hold <<= state->bits & 7;
        state->bits -= state->bits & 7;
        len = 0;
        while (state->bits >= 8) {
            buf[len++] = (unsigned char)(state->hold);
            state->hold >>= 8;
            state->bits -= 8;
        }
        state->have = 0;
        syncsearch(&(state->have), buf, len);
    }

    /* search available input */
    len = syncsearch(&(state->have), strm->next_in, strm->avail_in);
    strm->avail_in -= len;
    strm->next_in += len;
    strm->total_in += len;

    /* return no joy or set up to restart inflate() on a new block */
    if (state->have != 4) return Z_DATA_ERROR;
    in = strm->total_in;  out = strm->total_out;
    inflateReset(strm);
    strm->total_in = in;  strm->total_out = out;
    state->mode = TYPE;
    return Z_OK;
}

/*
   Returns true if inflate is currently at the end of a block written by
   Z_SYNC_FLUSH or Z_FULL_FLUSH. This function is used by one PPP
   implementation to provide an additional safety check. PPP uses
   Z_SYNC_FLUSH but removes the length bytes of the resulting empty stored
   block. When decompressing, PPP checks that at the end of input packet,
   inflate is waiting for these length bytes.
 */
// inflate.c:1412
int inflateSyncPoint(z_streamp strm)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    return state->mode == STORED && state->bits == 0;
}

/* Would allow distances that reach too far back; this build does not support it and says so. */
// zlib 1.2.7 stores sane before its conditional block; the branch kept here is the one without
// INFLATE_ALLOW_INVALID_DISTANCE_TOOFAR_ARRR.
// inflate.c:1469
int inflateUndermine(z_streamp strm, int subvert)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return Z_STREAM_ERROR;
    state = (struct inflate_state *)strm->state;
    state->sane = !subvert;
    state->sane = 1;
    return Z_DATA_ERROR;
}

/* Returns how far back in the input the current code started and how much of its output is still to come. */
// inflate.c:1486
long inflateMark(z_streamp strm)
{
    struct inflate_state *state;

    if (strm == Z_NULL || strm->state == Z_NULL) return -1L << 16;
    state = (struct inflate_state *)strm->state;
    return ((long)(state->back) << 16) +
        (state->mode == COPY ? state->length :
            (state->mode == MATCH ? state->was - state->length : 0));
}
