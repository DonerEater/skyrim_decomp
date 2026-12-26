// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe444c0 Unit_e444c0::Functione444c0
// Adapted bodies: none
#include "Unit_e444c0.h"

#include <cstring>

// Removes a character range from the paragraph buffer, updates format runs, and bumps modId.
void Unit_e444c0::Functione444c0(std::size_t a_startPos, std::size_t a_endPos)
{
    const std::size_t len = (a_endPos == static_cast<std::size_t>(-1))
        ? static_cast<std::size_t>(-1)
        : (a_endPos - a_startPos);
    if (len == 0) {
        return;
    }
    if (a_startPos < length) {
        if (a_startPos + len >= length) {
            length = a_startPos;
        } else {
            std::memmove(
                data + a_startPos,
                data + a_startPos + len,
                (length - len - a_startPos) * sizeof(std::uint16_t));
            length -= len;
        }
    }
    formats.Functione44730(a_startPos, len);
    Functione45d40();
    ++modId;
}
