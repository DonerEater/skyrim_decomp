// Source exposure: binary-analysis (inferred byte-swap helper for BSStorage serialization).
// Code origin: original helper replacing corrupted upstream file
// SPDX-License-Identifier: CC0-1.0
// BSStorageWord, SwapBytes, a_value: GUESS(low)
#pragma once

#include <cstdint>

class BSStorageWord
{
public:
    // Reverses the byte order of a 16-bit integer in place.
    static void SwapBytes(std::uint16_t& a_value)
    {
        a_value = static_cast<std::uint16_t>((a_value >> 8) | (a_value << 8));
    }

    // Reverses the byte order of a 32-bit integer in place.
    static void SwapBytes(std::uint32_t& a_value)
    {
        a_value = ((a_value & 0x000000FFu) << 24)
            | ((a_value & 0x0000FF00u) << 8)
            | ((a_value & 0x00FF0000u) >> 8)
            | ((a_value & 0xFF000000u) >> 24);
    }

    // Reverses the byte order of a 64-bit integer in place.
    static void SwapBytes(std::uint64_t& a_value)
    {
        a_value = ((a_value & 0x00000000000000FFull) << 56)
            | ((a_value & 0x000000000000FF00ull) << 40)
            | ((a_value & 0x0000000000FF0000ull) << 24)
            | ((a_value & 0x00000000FF000000ull) << 8)
            | ((a_value & 0x000000FF00000000ull) >> 8)
            | ((a_value & 0x0000FF0000000000ull) >> 24)
            | ((a_value & 0x00FF000000000000ull) >> 40)
            | ((a_value & 0xFF00000000000000ull) >> 56);
    }

    // Reverses the byte order of a signed 16-bit integer in place.
    static void SwapBytes(std::int16_t& a_value)
    {
        std::uint16_t tmp = static_cast<std::uint16_t>(a_value);
        SwapBytes(tmp);
        a_value = static_cast<std::int16_t>(tmp);
    }

    // Reverses the byte order of a signed 32-bit integer in place.
    static void SwapBytes(std::int32_t& a_value)
    {
        std::uint32_t tmp = static_cast<std::uint32_t>(a_value);
        SwapBytes(tmp);
        a_value = static_cast<std::int32_t>(tmp);
    }

    // Reverses the byte order of a signed 64-bit integer in place.
    static void SwapBytes(std::int64_t& a_value)
    {
        std::uint64_t tmp = static_cast<std::uint64_t>(a_value);
        SwapBytes(tmp);
        a_value = static_cast<std::int64_t>(tmp);
    }
};
