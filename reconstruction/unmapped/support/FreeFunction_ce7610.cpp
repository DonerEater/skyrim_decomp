// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xce7610 Functionce7610
// Adapted bodies: none
// Functionce7610: GUESS(low) STANDIN
#include "FreeFunction_ce7610.h"

// Null-terminates buf at len and trims an incomplete trailing UTF-8 sequence if present.
void Functionce7610(char* buf, std::int64_t len)
{
    buf[len] = 0;
    std::int32_t pos = static_cast<std::int32_t>(len) - 1;
    std::int32_t stop = static_cast<std::int32_t>(len) - 4;
    while (pos >= stop && pos >= 0) {
        if ((static_cast<std::uint8_t>(buf[pos]) & 0xc0u) != 0x80u) {
            buf[pos] = 0;
            return;
        }
        --pos;
    }
}
