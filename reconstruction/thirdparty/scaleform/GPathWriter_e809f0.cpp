// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe809f0 GPathWriter::WriteNumber
// CI hash: 0xe809f0 ?WriteNumber@GPathWriter@@QEAAIH@Z
// Adapted bodies: none
#include "GPathWriter_e809f0.h"

// Writes a small number as one byte and a larger one as two; returns the count.
std::uint32_t GPathWriter::WriteNumber(std::int32_t a_value)
{
    if (a_value >= -64 && a_value <= 63) {
        buffer->Push(static_cast<std::uint8_t>(a_value << 1));
        return 1;
    }
    buffer->Push(static_cast<std::uint8_t>((a_value << 1) | 1));
    buffer->Push(static_cast<std::uint8_t>(a_value >> 7));
    return 2;
}
