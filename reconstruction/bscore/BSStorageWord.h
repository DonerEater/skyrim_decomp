// Source exposure: binary-analysis (byte-swap helper for BSStorage serialization, inferred from the pinned image listing).
// Code origin: original helper replacing corrupted upstream file
// SPDX-License-Identifier: CC0-1.0
// BSStorageWord, SwapBytes, a_value: GUESS(low)
#pragma once

#include <cstdint>
#include <cstdlib>

class BSStorageWord
{
public:
    // Reverses the byte order of a 16-bit integer in place, in memory.
    // volatile: the one 16-bit swap of the script save code also reads the word from memory and writes it back.
    static void SwapBytes(volatile std::uint16_t& a_value)
    {
        a_value = _byteswap_ushort(a_value);  // the image uses the processor's own swap
    }

    // Reverses the byte order of a 32-bit integer in place, in memory.
    // volatile: in all 21 in-place swaps of the script save code the word is read from and written back to memory, and
    // other locals whose address was taken are read again after it; an ordinary reference does not reproduce that.
    static void SwapBytes(volatile std::uint32_t& a_value)
    {
        a_value = _byteswap_ulong(a_value);  // the image uses the processor's own swap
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
        SwapBytes(reinterpret_cast<std::uint32_t&>(a_value));
    }

    // Reverses the byte order of a signed 64-bit integer in place.
    static void SwapBytes(std::int64_t& a_value)
    {
        std::uint64_t tmp = static_cast<std::uint64_t>(a_value);
        SwapBytes(tmp);
        a_value = static_cast<std::int64_t>(tmp);
    }
};
