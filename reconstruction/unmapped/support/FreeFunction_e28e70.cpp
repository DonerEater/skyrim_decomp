// 0xe28e70 Functione28e70
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_e28e70.h"

/// Unpack the byte widths from src[0], read a little-endian span length from src + 1,
/// locate the trailing pair of fields at src + span - 2 * fieldBytes, and decode each into outA/outB if non-null.
void Functione28e70(const std::uint8_t* src, std::uint32_t* outA, std::uint32_t* outB)
{
    // NOTE: original function does not check src for null.
    std::uint8_t header = src[0];
    std::uint32_t spanBytes = ((header >> 3U) & 3U) + 1U;
    std::uint32_t fieldBytes = ((header >> 5U) & 3U) + 1U;

    const std::uint8_t* p = src + 1;
    std::uint32_t span = 0U;
    std::uint32_t shift = 0U;
    for (std::uint32_t i = 0U; i < spanBytes; ++i) {
        span |= static_cast<std::uint32_t>(*p++) << shift;
        shift += 8U;
    }
    const std::uint8_t* cursor = src + (static_cast<std::uintptr_t>(span) - static_cast<std::uintptr_t>(fieldBytes * 2U));

    if (outA != nullptr) {
        *outA = ReadLeU32_e28e70(cursor, fieldBytes);
    }
    cursor += fieldBytes;
    if (outB != nullptr) {
        *outB = ReadLeU32_e28e70(cursor, fieldBytes);
    }
}
