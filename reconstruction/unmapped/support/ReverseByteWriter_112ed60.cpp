// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112ed60 ReverseByteWriter_112ed60::Write24
// Adapted bodies: none
#include "ReverseByteWriter_112ed60.h"

// Writes the low three bytes of a 32-bit signed integer into the reverse byte buffer.
void ReverseByteWriter_112ed60::Write24(std::int32_t a_value)
{
    PutByte(static_cast<std::uint8_t>(a_value));
    PutByte(static_cast<std::uint8_t>(a_value >> 8));
    PutByte(static_cast<std::uint8_t>(a_value >> 16));
}
