// Source exposure: binary-analysis (the pinned image listing only; no upstream source opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13da940 UpdateDigest_13da940
// CI hash: 0x13da940 ?UpdateDigest_13da940@@YAHPEAUDigestState_13da940@@PEBEK@Z
// Adapted bodies: none
#include "FreeFunction_13da940.h"

#include <cstring>

#include "FreeFunction_1444380.h"

// Adds a_size bytes to a digest. Full blocks are mixed in at once; the rest waits in the state.
// Returns 0, 16 for a broken state, 25 when the length would wrap, or what the block function returned.
int UpdateDigest_13da940(DigestState_13da940* a_state, const std::uint8_t* a_data, unsigned long a_size)
{
    if (!a_state) {
        Function1444380(g_stateCheck_1b0c350, g_sourceName_1b0c2f0, 250);
    }
    if (!a_data) {
        Function1444380(g_inputCheck_1b0c360, g_sourceName_1b0c2f0, 250);
    }
    if (a_state->used > sizeof(a_state->block)) {
        return 16;
    }
    if (a_state->bitCount + a_size < a_state->bitCount) {
        return 25;
    }
    while (a_size > 0) {
        if (a_state->used == 0 && a_size >= sizeof(a_state->block)) {
            const int error = MixBlock_13daba0(a_state, a_data);
            if (error != 0) {
                return error;
            }
            a_state->bitCount += 512;
            a_data += 64;
            a_size -= 64;
        } else {
            const unsigned long part = a_size < 64 - a_state->used ? a_size : 64 - a_state->used;
            std::memcpy(a_state->block + a_state->used, a_data, part);
            a_state->used += part;
            a_data += part;
            a_size -= part;
            if (a_state->used == 64) {
                const int error = MixBlock_13daba0(a_state, a_state->block);
                if (error != 0) {
                    return error;
                }
                a_state->bitCount += 512;
                a_state->used = 0;
            }
        }
    }
    return 0;
}
