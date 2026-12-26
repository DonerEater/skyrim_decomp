// Source exposure: mixed (the pinned image listing; FreeFunction_e81170.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// Labels: Ownere80c30_e80c30.h.
// 0xe80c30 Ownere80c30::Functione80c30
// CI hash: 0xe80c30 ?Functione80c30@Ownere80c30@@QEAAII@Z
#include "Ownere80c30_e80c30.h"

// Appends the value in one to four bytes by its size (up to 0x3f, 0x3fff, 0x3fffff, or larger) and returns the byte
// count; the low two bits of the first byte give the length and its other six bits hold the low bits of the value.
std::uint32_t Ownere80c30::Functione80c30(std::uint32_t a_value)
{
    std::uint8_t code = static_cast<std::uint8_t>(a_value << 2);
    if (a_value <= 0x3f) {
        Write(code);
        return 1;
    }
    if (a_value <= 0x3fff) {
        Write(static_cast<std::uint8_t>(code | 1));
        Write(static_cast<std::uint8_t>(a_value >> 6));
        return 2;
    }
    if (a_value <= 0x3fffff) {
        Write(static_cast<std::uint8_t>(code | 2));
        Write(static_cast<std::uint8_t>(a_value >> 6));
        Write(static_cast<std::uint8_t>(a_value >> 14));
        return 3;
    }
    Write(static_cast<std::uint8_t>(code | 3));
    Write(static_cast<std::uint8_t>(a_value >> 6));
    Write(static_cast<std::uint8_t>(a_value >> 14));
    Write(static_cast<std::uint8_t>(a_value >> 22));
    return 4;
}
