// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkStreamWriter.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xab2620 hkCrcStreamWriter::Write
// CI hash: 0xab2620 ?Write@?$hkCrcStreamWriter@I$0ONLIIDCA@@@UEAAHPEBXH@Z
// bytes, sum, i, bits, bit: GUESS(low)
// Adapted bodies: none
#include "hkCrcStreamWriter_ab2620.h"

// Adds the bytes to the checksum, eight bits at a time, and reports them all as written.
template <class T, T P>
int hkCrcStreamWriter<T, P>::Write(const void* a_buffer, int a_count)
{
    const std::uint8_t* bytes = static_cast<const std::uint8_t*>(a_buffer);
    T                   sum = crc;
    for (int i = 0; i < a_count; ++i) {
        T bits = (sum ^ bytes[i]) & 0xFF;
        for (int bit = 8; bit > 0; --bit) {
            if (bits & 1) {
                bits = (bits >> 1) ^ P;
            } else {
                bits >>= 1;
            }
        }
        sum = (sum >> 8) ^ bits;
    }
    crc = sum;
    return a_count;
}

// The one form the game uses: 32 bits with the usual reversed polynomial.
template int hkCrcStreamWriter<std::uint32_t, 0xEDB88320>::Write(const void* a_buffer, int a_count);
