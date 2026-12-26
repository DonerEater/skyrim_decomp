// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf1200 Functioncf1200

#include "FreeFunction_cf1200.h"

// Packs active entries from a_self->groups60[a_idx] into a_out up to a_maxLen bytes, writes the 3-byte header, and returns the byte count written.
std::uint16_t Functioncf1200(const Self_cf1200* a_self, std::int32_t a_idx, std::uint8_t* a_out, std::uint32_t a_maxLen)
{
    // NOTE: original function does not check a_self, a_self->groups60, or a_out for null, and does not bounds-check a_idx.
    a_out[0] = 2u;
    std::uint16_t pos = 3u;

    const Group_cf1200& group = a_self->groups60[a_idx];
    for (Group_cf1200::Iterator it = group.Begin(); it != group.End() && pos < a_maxLen; ++it) {
        if ((*it).flag0D != 0u) {
            a_out[pos++] = (*it).b0C;
            a_out[pos++] = static_cast<std::uint8_t>((*it).val08 >> 24);
            a_out[pos++] = static_cast<std::uint8_t>((*it).val08 >> 16);
            a_out[pos++] = static_cast<std::uint8_t>((*it).val08 >> 8);
            a_out[pos++] = static_cast<std::uint8_t>((*it).val08);
        }
    }

    a_out[2] = static_cast<std::uint8_t>(pos);
    a_out[1] = static_cast<std::uint8_t>((pos >> 8) & 0xF0u);
    return pos;
}
