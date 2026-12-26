// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112ddc0 ByteStreamWriter_112ddc0::WriteFourBytes
// Adapted bodies: none
#include "ByteStreamWriter_112ddc0.h"

// Writes the low byte of each of the four fields in reverse order into the output buffer.
void ByteStreamWriter_112ddc0::WriteFourBytes(const FourValues_112ddc0* a_values)
{
    buffer->WriteByte(static_cast<std::uint8_t>(a_values->val3));
    buffer->WriteByte(static_cast<std::uint8_t>(a_values->val2));
    buffer->WriteByte(static_cast<std::uint8_t>(a_values->val1));
    buffer->WriteByte(static_cast<std::uint8_t>(a_values->val0));
}
