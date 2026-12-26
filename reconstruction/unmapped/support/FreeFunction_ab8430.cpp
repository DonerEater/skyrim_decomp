// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab8430.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab8430 Functionab8430
// CI hash: 0xab8430 ?Functionab8430@@YAHPEAUStream_ab8430@@PEAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141990000_7_o2.cpp:641
// Adapted bodies: Functionab8430, from src/f4staging/f4blk_141990000_7_o2.cpp (0x141997780) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ab8430.h"

// Calls Unk_05 of the stream's sink on what is left of the buffer until count is reached, adding up the results, and returns the sum early when a call gives 0; otherwise returns count, also without any call when count is 0 or less.
int Functionab8430(Stream_ab8430* stream, void* buffer, int count)
{
    int written = 0;
    if (count > 0) {
        do {
            int result = stream->sink->Unk_05((char*)buffer + written, count - written);
            written += result;
            if (result == 0) {
                return written;
            }
        } while (written < count);
    }
    return count;
}
